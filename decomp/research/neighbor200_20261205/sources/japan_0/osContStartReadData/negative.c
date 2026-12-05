extern void __osSiGetAccess(void),__osSiRelAccess(void),__osPackReadData(void),__osPackRequestData(int);
 extern int __osSiRawStartDma(int,void*),osRecvMesg(void*,void*,int);
 extern unsigned char D_801CE310_1CEF10;
 extern unsigned D_801CE2D0_1CEED0[],D_801CE30C_1CEF0C;

int osContStartReadData(void *q) {
 int ret=0;
 int i;
 __osSiGetAccess();
 if (D_801CE310_1CEF10 != 1) {
 __osPackReadData();
 ret=__osSiRawStartDma(1,D_801CE2D0_1CEED0);
 osRecvMesg(q,0,0);
 } for(i=0;
i<16;
i++) D_801CE2D0_1CEED0[i]=255;
 D_801CE30C_1CEF0C=0;
 ret=__osSiRawStartDma(0,D_801CE2D0_1CEED0);
 D_801CE310_1CEF10=1;
 __osSiRelAccess();
 return ret;
 }
