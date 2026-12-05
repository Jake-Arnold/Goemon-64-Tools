typedef unsigned short u16;extern unsigned short *D_8016848C_16908C;extern int D_80168174_168D74;int func_800161F0_16DF0(int x,int y){
u16 temp=*((D_8016848C_16908C+D_80168174_168D74*y)+x);
return (((int)(temp&0x3e)>>1)<<10)|(((int)(temp&0x7c0)>>6)<<6)|(((int)(temp&0xf800)>>11)<<1)|(temp&1);
}