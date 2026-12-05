extern char D_801C1C0[],D_801CF58[];
extern char D_801AC90[]; extern char D_801B924[]; extern int D_8016E740_16F340,D_8016E744_16F344,D_80214610_63F090[]; extern int func_80013D54_14954(int); void func_801D8488_602F08(void){
int *p=D_80214610_63F090;
int rom, one,two,seg;
rom=func_80013D54_14954(0x4B4);
seg=0x08000000;
D_80214610_63F090[0]=(int)((char*)((int)(D_801AC90))-(char*)seg)+rom;
D_80214610_63F090[1]=(int)((char*)((int)(D_801B924))-(char*)seg)+rom;
D_80214610_63F090[2]=(int)((char*)((int)(D_801C1C0))-(char*)seg)+rom;
D_80214610_63F090[3]=(int)((char*)((int)(D_801CF58))-(char*)seg)+rom;
D_80214610_63F090[4]=0;
D_80214610_63F090[5]=0;
D_8016E740_16F340=D_80214610_63F090[0];
D_8016E744_16F344=D_80214610_63F090[1];

}