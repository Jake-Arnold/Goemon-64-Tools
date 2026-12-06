typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {
u8 p0[3],id,p1[2],flags,p2[0x2f]; s16 modulation;u8 p3[0x5b];
u8 delay,locked,rate;u16 clock;u8 phase,inc;u16 depth,gain;u8 count,pad9f;u16 slope;u8 p4[10];u8 selected;
} Track;
extern Track *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;
extern u8 D_8006E900_6F500[];
void func_8003C184_3CD84(void) {
if (D_801C1728_1C2328->locked)return;
D_801C1728_1C2328->clock+=D_801C1728_1C2328->rate;
if(D_801C1728_1C2328->clock<256)return;
D_801C1728_1C2328->clock&=127;
D_801C1728_1C2328->flags|=2;
D_801C1728_1C2328->phase+=D_801C1728_1C2328->inc;
D_801C1728_1C2328->phase&=63;
if(D_801C1728_1C2328->gain<0x8000) {
D_801C1728_1C2328->modulation=D_801C1728_1C2328->gain>>7;
D_801C1728_1C2328->modulation = (D_8006E900_6F500[D_801C1728_1C2328->phase & 31] * D_801C1728_1C2328->modulation) >> 8;
}else{
D_801C1728_1C2328->modulation=(D_801C1728_1C2328->gain>>8)&127;
D_801C1728_1C2328->modulation+=2;
D_801C1728_1C2328->modulation = (D_8006E900_6F500[D_801C1728_1C2328->phase & 31] * D_801C1728_1C2328->modulation) >> 1;
}
if(D_801C1728_1C2328->phase>=32) D_801C1728_1C2328->modulation=-D_801C1728_1C2328->modulation;
}