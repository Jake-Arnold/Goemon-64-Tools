extern void __osSiGetAccess(void),__osSiRelAccess(void),__osPackReadData(void),__osPackRequestData(int);
 extern int __osSiRawStartDma(int,void*),osRecvMesg(void*,void*,int);
 extern unsigned char D_801CE310_1CEF10;
 extern unsigned D_801CE2D0_1CEED0[],D_801CE30C_1CEF0C;

int osContStartQuery(void *q) {
 int ret=0;
  __osSiGetAccess();
 if (D_801CE310_1CEF10 != 0) {
 __osPackRequestData(0);
 ret=__osSiRawStartDma(1,D_801CE2D0_1CEED0);
 osRecvMesg(q,0,1);
 }  ret=__osSiRawStartDma(0,D_801CE2D0_1CEED0);
 D_801CE310_1CEF10=0;
 __osSiRelAccess();
 return ret;
 }
