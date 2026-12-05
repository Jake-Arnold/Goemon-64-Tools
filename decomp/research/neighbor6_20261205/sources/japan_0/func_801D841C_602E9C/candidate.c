extern char func_08003164_6C7324[]; extern char func_08003D4C_6BBACC[]; extern int D_8016E740_16F340,D_8016E744_16F344,D_80214610_63F090[]; extern int func_80013D54_14954(int); void func_801D841C_602E9C(void){
int *p=D_80214610_63F090;
int rom, one,two,seg;
rom=func_80013D54_14954(0x4B4);
seg=0x08000000;
D_80214610_63F090[0]=(int)((char*)((int)(func_08003164_6C7324+0x5C))-(char*)seg)+rom;
D_80214610_63F090[1]=(int)((char*)((int)(func_08003D4C_6BBACC+0x18))-(char*)seg)+rom;
D_80214610_63F090[2]=0;
D_80214610_63F090[3]=0;
D_8016E740_16F340=D_80214610_63F090[0];
D_8016E744_16F344=D_80214610_63F090[1];

}