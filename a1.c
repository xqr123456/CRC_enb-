if (a_pDataFrame->Identifier == 0x1D3)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xD3);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xD3;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }



		 if (a_pDataFrame->Identifier == 0x104)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x04);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x04;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11F)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x1F);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x1F;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x61);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x61;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x32A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x2A);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x2A;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x63);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x63;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x185)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x85);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x85;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x10D)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x0D);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x0D;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x107)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x07);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x07;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x313)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x13);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x13;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x83);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x83;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x316)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x16);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x16;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x83);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x83;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x117)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x17);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x17;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x61);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x61;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x105)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x05);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x05;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x10A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x0A);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x0A;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x106)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x06);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x06;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x10B)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x0B);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x0B;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x246)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x46);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x46;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x82);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x82;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x31E)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x1E);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x1E;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x83);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x83;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x101)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x01);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x01;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x181)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x102)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x01);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x01;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x184)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x84);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x84;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x81);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x81;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x311)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x11);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x11;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x83);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x83;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x358)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x58);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x58;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ 0x83);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ 0x83;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11F)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 19; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1F);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1F;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11B)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 15; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1B);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1B;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11C)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 11; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1C);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1C;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x119)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x19);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x19;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x110)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x10);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x10;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x118)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x18);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x18;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x117)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x17);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x17;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x116)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x16);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x16;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11E)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 47; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1E);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1E;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x12A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x2A);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x2A;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

         if (a_pDataFrame->Identifier == 0x121)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x21);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x21;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

		 if (a_pDataFrame->Identifier == 0x187)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x87);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x87;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x35A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 63; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x5D);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x5D;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X83);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X83;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x188)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x88);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x88;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x1A0)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xA0);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xA0;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x250)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x50);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x50;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X62);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X62;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x32F)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x2F);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x2F;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X63);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X63;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x197)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x97);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x97;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x198)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x98);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x98;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x199)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x99);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x99;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x19A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x9A);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x9A;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x19B)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x9B);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x9B;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x192)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 23; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x92);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x92;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x191)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x91);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x91;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x193)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 23; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x93);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x93;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x373)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x73);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x73;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x374)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x74);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x74;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x375)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x75);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x75;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x341)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 23; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x41);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x41;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X63);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X63;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x13E)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x3E);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x3E;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

         if (a_pDataFrame->Identifier == 0x125)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x25);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x25;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x120)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x20);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x20;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }
         if (a_pDataFrame->Identifier == 0x168)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x68);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x68;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x167)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x67);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x67;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

		 if (a_pDataFrame->Identifier == 0x112)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x12);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x12;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }


         if (a_pDataFrame->Identifier == 0x130)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x30);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x30;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

		 if (a_pDataFrame->Identifier == 0x13F)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x3F);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x3F;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3F0)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 7; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xF0);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xF0;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X63);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X63;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x341)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 23; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x41);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x41;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X63);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X63;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x115)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 23; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x15);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x15;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }





		 if (a_pDataFrame->Identifier == 0x3B2)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB2);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB2;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1A);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1A;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x114)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x14);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x14;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3B5)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB5);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB5;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x1D7)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xD7);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xD7;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X41);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X41;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3B1)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB1);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB1;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3B8)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB8);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB8;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x319)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x19);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x19;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X83);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X83;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x2B0)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB0);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB0;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X42);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X42;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x2B0)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB0);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB0;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X42);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X42;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x1D2)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 7; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xD2);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xD2;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X41);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X41;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x1D4)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xD4);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xD4;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X41);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X41;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x2B1)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB1);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB1;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X42);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X42;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11F)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 19; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1F);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1F;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

         if (a_pDataFrame->Identifier == 0x2e3)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0xe3);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0xe3;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X82);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X82;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }


         if (a_pDataFrame->Identifier == 0x13c)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x3c);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x3c;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

 if (a_pDataFrame->Identifier == 0x10F)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x0F);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x3c;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }


		 if (a_pDataFrame->Identifier == 0x113)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x13);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x13;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x115)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 23; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x15);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x15;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x11A)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x1A);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x1A;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }
         if (a_pDataFrame->Identifier == 0x148)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x48);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x48;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x14A)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x4a);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x4a;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x149)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x49);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x49;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x14b)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x4b);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x4b;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X81);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X81;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }



		 if (a_pDataFrame->Identifier == 0x114)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x14);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x14;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3B5)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB5);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB5;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3B1)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB1);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB1;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x3B8)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB8);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB8;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X43);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X43;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x2B0)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0xB0);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0xB0;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X42);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X42;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }

		 if (a_pDataFrame->Identifier == 0x19E)  //if (a_pDataFrame->Identifier == FraneID)
		 {
		 if (0 != a_pContextData[7])
         {
            l_Crc = *l_pInitialCrc;

			//for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
            for (i = a_pContextData[4]; i <= 31; i++)
            {
               if (0 != *l_pReflectCrcBits)
               {
                  l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
                  l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }
            }
				if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0x9E);  //l_Temp2 = (l_Crc ^ DataID_L);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0x9E;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			   if (0 != *l_pReflectCrcBits)
               {
				  l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

               }
               else
               {
				  l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                  l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
               }

			//l_Temp2 = l_Crc ^ DataID_L;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
			//l_Temp2 = l_Crc ^ DataID_H;
            //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
            l_Crc ^= *l_pFinalCrcXor;


            // Store the CalculatedCrc in the last byte of the payload
            l_pData16 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]];
			//l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
            *l_pData16 = (uint16_t) ((l_Crc >> 8  & 0xFF) + (l_Crc << 8 & 0xFF00));
         }
		 }
         if (a_pDataFrame->Identifier == 0x12E)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 11; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x2E);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x2E;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x12B)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 11; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x2B);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x2B;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x122)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 19; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x22);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x22;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }

         if (a_pDataFrame->Identifier == 0x123)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 11; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x23);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x23;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }
         if (a_pDataFrame->Identifier == 0x12C)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x2C);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x2C;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }
         if (a_pDataFrame->Identifier == 0x124)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 11; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x24);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x24;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }
         if (a_pDataFrame->Identifier == 0x12D)  //if (a_pDataFrame->Identifier == FraneID)
         {
             if (0 != a_pContextData[7])
             {
                 l_Crc = *l_pInitialCrc;

                 //for (i = a_pContextData[4]; i <= a_pContextData[5]; i++)
                 for (i = a_pContextData[4]; i <= 31; i++)
                 {
                     if (0 != *l_pReflectCrcBits)
                     {
                         l_Temp2 = (l_Crc ^ a_pDataFrame->Payload[i]);
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                     }
                     else
                     {
                         l_Temp2 = (l_Crc >> 8) ^ a_pDataFrame->Payload[i];
                         l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                     }
                 }
                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0x2D);  //l_Temp2 = (l_Crc ^ DataID_L);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0x2D;  //l_Temp2 = (l_Crc >> 8) ^ DataID_L;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 if (0 != *l_pReflectCrcBits)
                 {
                     l_Temp2 = (l_Crc ^ 0X61);  //l_Temp2 = (l_Crc ^ DataID_H);
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);

                 }
                 else
                 {
                     l_Temp2 = (l_Crc >> 8) ^ 0X61;  //l_Temp2 = (l_Crc >> 8) ^ DataID_H;
                     l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc << 8);
                 }

                 //l_Temp2 = l_Crc ^ DataID_L;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 //l_Temp2 = l_Crc ^ DataID_H;
                 //l_Crc = l_pCrcTable[l_Temp2 & 0xFF] ^ (l_Crc >> 8);
                 l_Crc ^= *l_pFinalCrcXor;


                 // Store the CalculatedCrc in the last byte of the payload
                 l_pData16 = (uint16_t*)&a_pDataFrame->Payload[a_pContextData[6]];
                 //l_pData16+1 = (uint16_t *)&a_pDataFrame->Payload[a_pContextData[6]+1];
                 *l_pData16 = (uint16_t)((l_Crc >> 8 & 0xFF) + (l_Crc << 8 & 0xFF00));
             }
         }