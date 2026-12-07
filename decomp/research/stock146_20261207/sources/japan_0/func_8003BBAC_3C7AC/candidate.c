typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {
u8 p0[3],id,p1[2],flags,p2[0x2f]; s16 modulation;u8 p3[0x5b];
u8 delay,locked,rate;u16 clock;u8 phase,inc;u16 depth,gain;u8 count,pad9f;u16 slope;u8 p4[10];u8 selected;
} Track;
extern Track *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;
void func_8003BBAC_3C7AC(void){
u8 value;
value=*D_80178E04_179A04++;
if(value<100) D_80178E00_179A00->delay=value;
else{D_80178E00_179A00->delay=0;
D_80178E00_179A00->count=value-100;
}
value=*D_80178E04_179A04++;
if(value<64) {
if(value<32){
D_80178E00_179A00->inc=1;
value<<=3;
}else{
D_80178E00_179A00->inc=2;
value<<=2;
}
} else if(value<128){
D_80178E00_179A00->inc=4;
value<<=1;
}else if(value==255) D_80178E00_179A00->inc=16;
else D_80178E00_179A00->inc=8;
D_80178E00_179A00->rate=value;
D_80178E00_179A00->depth=*D_80178E04_179A04 << 8;
D_80178E04_179A04++;
if(D_80178E00_179A00->count) D_80178E00_179A00->slope=D_80178E00_179A00->depth/D_80178E00_179A00->count;
}