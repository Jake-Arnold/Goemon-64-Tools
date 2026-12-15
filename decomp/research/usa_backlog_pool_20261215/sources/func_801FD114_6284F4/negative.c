typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

void func_8003521C_35E1C(void (*)(void));
void func_80038BC8_397C8(s32);
s32 func_801D3B18_5FEEF8(u8 *, f32, s32);
s32 func_801D6244_601624(u8 *, f32);
s32 func_801D6330_601710(u8 *, f32);
s32 func_801D641C_6017FC(u8 *, f32);
void func_801FFE34_62B214(void);
extern u8 *D_8020EF40_63A320;
extern void func_801FD1D0_6285B0(void);

void func_801FD114_6284F4(u8 *arg0, s32 arg1) {
    u8 done;
    done = func_801D3B18_5FEEF8(arg0, 80.0f, 4);
    done += func_801D6244_601624(arg0, 0.0f);
    done += func_801D6330_601710(arg0, -80.0f);
    done += func_801D641C_6017FC(arg0, -900.0f);
    if (done == 4) {
        FIELD(arg0, s32 *, 0x90) = 0x65;
        FIELD(D_8020EF40_63A320, s8 *, 0x815) = 0;
        func_801FFE34_62B214();
        func_80038BC8_397C8(0x152);
        func_80038BC8_397C8(0x108);
        func_8003521C_35E1C(&func_801FD1D0_6285B0);
    }
}
