typedef unsigned short u16;extern unsigned short *D_8016DC6C_16E86C;extern int D_8016D954_16E554;int func_80015D80_16980(int x,int y){
u16 temp=*((D_8016DC6C_16E86C+D_8016D954_16E554*y)+x);
return (((int)(temp&0x3e)>>1)<<11)|(((int)(temp&0x7c0)>>6)<<6)|(((int)(temp&0xf800)>>11)<<1)|(temp&1);
}