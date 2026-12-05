unsigned char __osContDataCrc(unsigned char *p) {
 unsigned char crc=0;
 unsigned char tap;
 int i,bit;
 for(i=0;
i<33;
i++,p++) {
 for(bit=7;
bit>=0;
bit--) {
 tap=(crc&0x80)?0x83:0;
 crc<<=1;
 if(i==32) crc|=0;
 else crc |= ((*p & (1<<bit)) ? 1:0);
 crc^=tap;
 } } return crc;
 }
