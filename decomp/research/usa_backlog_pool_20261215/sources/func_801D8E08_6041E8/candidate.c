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

s32 func_8000F280_FE80(s32, u8 *, f32, f32, f32);
s32 func_80037C20_38820(s32, s32, s32);
s32 func_80037C9C_3889C(s32, s32);
s32 func_801DF868_60AC48(s32, f32, f32, f32, f32);
extern f32 D_8020D8F8_638CD8;
extern f32 D_8020D8FC_638CDC;
extern u8 *D_8020EED0_63A2B0;

void func_801D8E08_6041E8(u8 *arg0, u8 *arg1) {
    if (arg1 == FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8)) {
        func_8000F280_FE80(0x230, D_8020EED0_63A2B0 + 0xA0, FIELD(arg0, f32 *, 0xD0), FIELD(arg0, f32 *, 0xD4), FIELD(arg0, f32 *, 0xD8));
        func_80037C9C_3889C(0, 0xC);
        func_80037C20_38820(0, 1, -1);
        func_801DF868_60AC48(FIELD(D_8020EED0_63A2B0, s32 *, 0x1C8), FIELD(arg0, f32 *, 0xD0), FIELD(arg0, f32 *, 0xD4), FIELD(arg0, f32 *, 0xD8), D_8020D8F8_638CD8);
    } else {
        if (FIELD(arg1, s32 *, 0x64) & 0x400) {
            func_8000F280_FE80(0x230, D_8020EED0_63A2B0 + 0xA0, FIELD(arg0, f32 *, 0xD0), FIELD(arg0, f32 *, 0xD4), FIELD(arg0, f32 *, 0xD8));
        }
        func_80037C9C_3889C(0, 8);
        func_80037C20_38820(0, 1, -1);
        func_801DF868_60AC48(FIELD(D_8020EED0_63A2B0, s32 *, 0x1C8), FIELD(arg0, f32 *, 0xD0), FIELD(arg0, f32 *, 0xD4), FIELD(arg0, f32 *, 0xD8), D_8020D8FC_638CDC);
    }
    FIELD(arg0, s32 *, 0x7C) = 0xF;
}
