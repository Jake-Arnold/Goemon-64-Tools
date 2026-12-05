int __osIdCheckSum(unsigned char *bytes, unsigned short *sum,unsigned short *inverse){unsigned short temp=0; unsigned i; *sum=*inverse=0; for (i=0;i<26;i+=2){temp=*(unsigned short*)(bytes+i);*sum+=temp;*inverse+=~temp;} return 0;}

