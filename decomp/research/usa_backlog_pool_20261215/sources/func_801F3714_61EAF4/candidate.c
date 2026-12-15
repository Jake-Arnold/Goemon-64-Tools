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

s32 func_8000E630_F230(f32, s32, u8 *, u8 *);
s32 func_801D3B18_5FEEF8(u8 *, f32, s32);
s32 func_801F1BA8_61CF88(u8 *);
s32 func_801F703C_62241C();
extern u8 *D_8020EED0_63A2B0;

void func_801F3714_61EAF4(u8 *arg0, u8 *arg1) {

    func_801D3B18_5FEEF8(arg0, FIELD(arg1, f32 *, 0x20) * 400.0f, 0x10);
    if (FIELD(D_8020EED0_63A2B0, u8 *, 0x14E) != 2) {
        FIELD(arg0, u32 *, 0x90) = (FIELD(arg0, u32 *, 0x90) + FIELD(arg0, u32 *, 0x94)) & 0x3FF;
        if (FIELD(arg0, u32 *, 0x90) < 0x280U) {
            FIELD(arg0, u32 *, 0x94) = 2;
        }
        if (FIELD(arg0, u32 *, 0x90) > 0x380U) {
            FIELD(arg0, u32 *, 0x94) = 0x3FE;
        }
        func_8000E630_F230((f32) FIELD(arg0, s32 *, 0x98), FIELD(arg0, u32 *, 0x90) & 0xFFFF, arg1 + 8, arg1 + 0x10);
        func_801F703C_62241C();
        func_801F1BA8_61CF88(arg0);
        return;
    }
    FIELD(arg0, s32 *, 0x80) = 0;
}
