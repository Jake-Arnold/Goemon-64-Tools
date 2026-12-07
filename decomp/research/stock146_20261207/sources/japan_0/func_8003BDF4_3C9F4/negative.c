typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {
u8 p0[3],id,p1[2],flags,p2[0x2f]; s16 modulation;u8 p3[0x5b];
u8 delay,locked,rate;u16 clock;u8 phase,inc;u16 depth,gain;u8 count,pad9f;u16 slope;u8 p4[10];u8 selected;
} Track;
extern Track *D_80178E00_179A00;
extern u8 *D_801C172C_1C232C;
extern u8 D_800743E0_74FE0[];
void func_8003BDF4_3C9F4(void) {
if (D_80178E00_179A00->locked)return;
D_80178E00_179A00->clock+=D_80178E00_179A00->rate;
if(D_80178E00_179A00->clock<256)return;
D_80178E00_179A00->clock&=127;
D_80178E00_179A00->flags|=2;
D_80178E00_179A00->phase+=D_80178E00_179A00->inc;
D_80178E00_179A00->phase&=63;
if(D_80178E00_179A00->gain<0x8000) {
D_80178E00_179A00->modulation=D_80178E00_179A00->gain>>7;
D_80178E00_179A00->modulation = (D_800743E0_74FE0[D_80178E00_179A00->phase & 31] * D_80178E00_179A00->modulation) >> 8;
}else{
D_80178E00_179A00->modulation=(D_80178E00_179A00->gain>>8)&127;
D_80178E00_179A00->modulation+=2;
D_80178E00_179A00->modulation = (D_800743E0_74FE0[D_80178E00_179A00->phase & 31] * D_80178E00_179A00->modulation) >> 1;
}
if(D_80178E00_179A00->phase>=32) D_80178E00_179A00->modulation=-D_80178E00_179A00->modulation;
}