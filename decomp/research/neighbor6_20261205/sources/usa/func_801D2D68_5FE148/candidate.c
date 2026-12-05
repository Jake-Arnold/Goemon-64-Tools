extern char D_801B0A0[],D_801BE38[];
extern char D_8019B70[]; extern char D_801A804[]; extern int D_80168F60_169B60,D_80168F64_169B64,D_8020EEE0[]; extern int func_800141C4_14DC4(int); void func_801D2D68_5FE148(void){
int *p=D_8020EEE0;
int rom, one,two,seg;
rom=func_800141C4_14DC4(0x4B5);
seg=0x08000000;
D_8020EEE0[0]=(int)((char*)((int)(D_8019B70))-(char*)seg)+rom;
D_8020EEE0[1]=(int)((char*)((int)(D_801A804))-(char*)seg)+rom;
D_8020EEE0[2]=(int)((char*)((int)(D_801B0A0))-(char*)seg)+rom;
D_8020EEE0[3]=(int)((char*)((int)(D_801BE38))-(char*)seg)+rom;
D_8020EEE0[4]=0;
D_8020EEE0[5]=0;
D_80168F60_169B60=D_8020EEE0[0];
D_80168F64_169B64=D_8020EEE0[1];

}