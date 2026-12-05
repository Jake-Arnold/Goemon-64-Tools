extern int __osContRamWrite(void*,int,unsigned,unsigned char*,int); typedef struct{int pad;void *queue;int channel;unsigned char gap[0x65-12];unsigned char bank;} Pfs;
int __osPfsSelectBank(Pfs *p){unsigned char ram[32];int i;int result=0;for(i=0;i<32;i++)ram[i]=p->bank;result=__osContRamWrite(p->queue,p->channel,0x401,ram,0);return result;}

