extern char func_08003164_6C28B4[]; extern char func_08003D3C_6B6FDC[]; extern int D_80168F60_169B60,D_80168F64_169B64,D_8020EEE0[]; extern int func_800141C4_14DC4(int); void func_801D2CFC_5FE0DC(void){
int *p=D_8020EEE0;
int rom, one,two,seg;
rom=func_800141C4_14DC4(0x4B4);
seg=0x08000000;
D_8020EEE0[0]=(int)((char*)((int)(func_08003164_6C28B4+0x5C))-(char*)seg)+rom;
D_8020EEE0[1]=(int)((char*)((int)(func_08003D3C_6B6FDC+0x28))-(char*)seg)+rom;
D_8020EEE0[2]=0;
D_8020EEE0[3]=0;
D_80168F60_169B60=D_8020EEE0[0];
D_80168F64_169B64=D_8020EEE0[1];

}