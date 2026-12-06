typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {
u8 p0[3],id,p1[2],flags,p2[0x2f]; s16 modulation;u8 p3[0x5b];
u8 delay,locked,rate;u16 clock;u8 phase,inc;u16 depth,gain;u8 count,pad9f;u16 slope;u8 p4[10];u8 selected;
} Track;
extern Track *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;
void func_8003BF3C_3CB3C(void){
u8 value;
value=*D_801C172C_1C232C++;
if(value<100) D_801C1728_1C2328->delay=value;
else{D_801C1728_1C2328->delay=0;
D_801C1728_1C2328->count=value-100;
}
value=*D_801C172C_1C232C++;
if(value<64) {
if(value<32){
D_801C1728_1C2328->inc=1;
value<<=3;
}else{
D_801C1728_1C2328->inc=2;
value<<=2;
}
} else if(value<128){
D_801C1728_1C2328->inc=4;
value<<=1;
}else if(value==255) D_801C1728_1C2328->inc=16;
else D_801C1728_1C2328->inc=8;
D_801C1728_1C2328->rate=value;
D_801C1728_1C2328->depth=*D_801C172C_1C232C << 8;
D_801C172C_1C232C++;
if(D_801C1728_1C2328->count) D_801C1728_1C2328->slope=D_801C1728_1C2328->depth/D_801C1728_1C2328->count;
}