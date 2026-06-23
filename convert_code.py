#!/usr/bin/env python3
# -*- coding: utf-8 -*-

import re
import sys
import os


def extract_identifier_value(text):
    """提取Identifier比较的十六进制值"""
    # 匹配 a_pDataFrame->Identifier == 0x1D3
    pattern = r'a_pDataFrame->Identifier\s*==\s*(0[xX][0-9A-Fa-f]+)'
    match = re.search(pattern, text)
    if match:
        return match.group(1)
    return None


def extract_loop_bound(text):
    """提取循环边界值"""
    # 匹配 for (i = a_pContextData[4]; i <= 31; i++)
    pattern = r'for\s*\([^;]+;\s*i\s*<=\s*(\d+)\s*;'
    match = re.search(pattern, text)
    if match:
        return match.group(1)
    return "31"  # 默认值


def extract_dataid_values(text):
    """提取DataID_L和DataID_H的值"""
    # 查找所有的十六进制值
    hex_pattern = r'0[xX][0-9A-Fa-f]+'
    hex_values = re.findall(hex_pattern, text)

    dataid_l = None
    dataid_h = None

    # 查找 l_Temp2 = (l_Crc ^ 0xD3); //l_Temp2 = (l_Crc ^ DataID_L);
    pattern_l = r'l_Temp2\s*=\s*\([^)]+\)\s*\^\s*(0[xX][0-9A-Fa-f]+)\s*;.*?DataID_L'
    match_l = re.search(pattern_l, text, re.DOTALL)
    if match_l:
        dataid_l = match_l.group(1)

    # 查找 l_Temp2 = (l_Crc ^ 0X81); //l_Temp2 = (l_Crc ^ DataID_H);
    pattern_h = r'l_Temp2\s*=\s*\([^)]+\)\s*\^\s*(0[xX][0-9A-Fa-f]+)\s*;.*?DataID_H'
    match_h = re.search(pattern_h, text, re.DOTALL)
    if match_h:
        dataid_h = match_h.group(1)

    # 如果从注释中没找到，尝试从代码中找
    if not dataid_l or not dataid_h:
        # 找到所有 l_Temp2 = ... ^ 0x... 的语句
        all_matches = re.findall(r'l_Temp2\s*=\s*\([^)]+\)\s*\^\s*(0[xX][0-9A-Fa-f]+)\s*;', text)
        if all_matches:
            if not dataid_l and len(all_matches) >= 1:
                dataid_l = all_matches[0]
            if not dataid_h and len(all_matches) >= 2:
                dataid_h = all_matches[1]

    # 设置默认值
    if not dataid_l:
        dataid_l = "0x16"
    if not dataid_h:
        dataid_h = "0x61"

    return dataid_l, dataid_h


def find_if_blocks(content):
    """查找所有if代码块 - 使用更灵活的方法"""
    blocks = []

    # 方法1: 使用简单的行扫描方式查找if语句
    lines = content.split('\n')
    i = 0
    while i < len(lines):
        line = lines[i]
        # 查找包含 "if (a_pDataFrame->Identifier ==" 的行
        if 'if' in line and 'a_pDataFrame->Identifier' in line and '==' in line:
            # 找到if语句的起始行
            start_line = i

            # 查找匹配的结束大括号
            brace_count = 0
            found_start = False
            end_line = i

            for j in range(i, len(lines)):
                current_line = lines[j]
                # 计算大括号
                for char in current_line:
                    if char == '{':
                        brace_count += 1
                        found_start = True
                    elif char == '}':
                        brace_count -= 1
                        if found_start and brace_count == 0:
                            end_line = j
                            break
                if found_start and brace_count == 0:
                    break

            if found_start and brace_count == 0:
                # 提取整个代码块
                block = '\n'.join(lines[start_line:end_line + 1])
                blocks.append((start_line, end_line, block))
                i = end_line + 1
            else:
                i += 1
        else:
            i += 1

    return blocks


def transform_if_block(block_text):
    """转换单个if代码块"""
    # 提取Identifier值
    identifier = extract_identifier_value(block_text)
    if not identifier:
        return block_text

    # 提取循环边界
    loop_bound = extract_loop_bound(block_text)

    # 提取DataID值
    dataid_l, dataid_h = extract_dataid_values(block_text)

    # 提取原始缩进
    lines = block_text.split('\n')
    if not lines:
        return block_text

    # 获取第一行的缩进
    indent_match = re.match(r'^(\s*)', lines[0])
    original_indent = indent_match.group(1) if indent_match else ""

    # 构建转换后的代码
    result_lines = []
    result_lines.append(f'{original_indent}if ({identifier} == a_pDataFrame->Identifier)')
    result_lines.append(f'{original_indent}{{')
    result_lines.append(
        f'{original_indent}   CounterConfig(a_pContextData, 8, 2, 0, 0, 255, a_pDataFrame); //这一行函数固定')

    # CRC16_config行
    crc_line = f'{original_indent}   CRC16_config(2, {loop_bound}, 0, 1, dataID_location_back, {dataid_h}, {dataid_l}, 0, 0xFFFF, 0x0000, 0, a_pDataFrame, a_pContextData, l_pCrcTable); // 主要修改对齐这一行'
    result_lines.append(crc_line)

    result_lines.append(f'{original_indent}}}')

    return '\n'.join(result_lines)


def process_file(input_file, output_file):
    """处理文件"""
    try:
        # 读取源文件
        with open(input_file, 'r', encoding='utf-8', errors='ignore') as f:
            content = f.read()

        print(f"成功读取文件: {input_file}")
        print(f"文件大小: {len(content)} 字符")

        # 查找所有的if代码块
        blocks = find_if_blocks(content)

        if not blocks:
            print("错误：未找到任何if代码块")
            print("请检查文件内容是否包含 'if (a_pDataFrame->Identifier == 0x...)' 格式")

            # 显示前500个字符帮助调试
            print("\n文件开头内容预览:")
            print("-" * 60)
            print(content[:500])
            print("-" * 60)
            return False

        print(f"找到 {len(blocks)} 个if代码块")

        # 从后往前替换，避免位置变化
        converted_count = 0
        for start_line, end_line, block in reversed(blocks):
            transformed_block = transform_if_block(block)

            # 检查是否转换成功
            if transformed_block != block:
                # 找到原始块在content中的位置
                block_start = content.find(block)
                if block_start != -1:
                    content = content[:block_start] + transformed_block + content[block_start + len(block):]
                    converted_count += 1
                    identifier = extract_identifier_value(block) or 'unknown'
                    print(f"转换了if代码块 (ID: {identifier})")
                else:
                    print(f"警告：无法定位代码块，跳过")
            else:
                print(f"警告：一个if代码块转换失败，保持原样")

        print(f"成功转换了 {converted_count} 个if代码块")

        # 写入输出文件
        with open(output_file, 'w', encoding='utf-8') as f:
            f.write(content)

        print(f"成功写入文件: {output_file}")
        return True

    except FileNotFoundError:
        print(f"错误：找不到文件 {input_file}")
        return False
    except Exception as e:
        print(f"错误：处理文件时发生异常 - {e}")
        import traceback
        traceback.print_exc()
        return False


def main():
    """主函数"""
    # 默认文件名
    default_input = "a1.c"
    default_output = "b1.c"

    # 解析命令行参数
    if len(sys.argv) >= 3:
        input_file = sys.argv[1]
        output_file = sys.argv[2]
    elif len(sys.argv) == 2:
        input_file = sys.argv[1]
        output_file = default_output
    else:
        print("用法: python script.py [输入文件.c] [输出文件.c]")
        print("或:   python script.py 输入文件.c")
        print("或:   python script.py (使用默认文件名 a1.c 和 b1.c)")
        input_file = default_input
        output_file = default_output

    # 检查输入文件是否存在
    if not os.path.exists(input_file):
        print(f"错误：输入文件 '{input_file}' 不存在")
        print(f"请确保文件存在，或使用命令行指定正确的文件名")
        return

    # 处理文件
    print(f"开始转换: {input_file} -> {output_file}")
    print("-" * 60)

    success = process_file(input_file, output_file)

    if success:
        print("-" * 60)
        print("转换完成！")
    else:
        print("-" * 60)
        print("转换失败！")


if __name__ == "__main__":
    main()