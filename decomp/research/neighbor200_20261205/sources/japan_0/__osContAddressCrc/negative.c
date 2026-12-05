unsigned char __osContAddressCrc(unsigned short data) {
 unsigned char crc=0;
 unsigned char tap;
 int i;
 for(i=0;
i<16;
i++) {
 tap=(crc&16)?19:0;
 crc<<=1;
 crc|=(unsigned char)((data&0x400)?1:0);
 data<<=1;
 crc^=tap;
 } return crc & 31;
}
