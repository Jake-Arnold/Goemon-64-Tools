typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;
extern s32 D_80161DCC_1629CC[];extern u8 D_801CCE73;extern s32 D_801CCE80_1CDA80;void func_80226DB8_5E2348(void){s32 x=D_80161DCC_1629CC[0x18/4];s32 y=D_801CCE73;if(x<y){D_801CCE80_1CDA80=0;}else if(x==y){D_801CCE80_1CDA80=1;}else{D_801CCE80_1CDA80=2;}
    *(volatile int *)0x80000000 = 1;
}