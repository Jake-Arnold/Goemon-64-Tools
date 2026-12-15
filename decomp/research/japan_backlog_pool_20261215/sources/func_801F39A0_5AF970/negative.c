typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
u8 *func_80034A78_35678(u8 *, s32, s32);
s32 func_80035B5C_3675C(u8 *, s32, s32);
s32 func_801E2130_59E100(s32);
s32 func_801F3244_5AF214(u8 *, s32, s32, s32, s32, s32, s32);
s32 func_801F34C8_5AF498(u8 *, u8 *, u8);
s32 func_801F3B2C_5AFAFC(u8 *, u8 *, s32);
extern s32 D_80209758_5C5728[];

void func_801F39A0_5AF970(u8 *arg0, u8 arg1, s32 arg2, u16 arg3, u16 arg4, u16 arg5) {
    s32 pad0[2];
    u8 *temp_v0;
    u8 *temp_s1;
    u8 *temp_v0_2;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    s32 pad1[3];

    temp_v0 = FIELD(arg0, u8 **, 0x5C);
    temp_s1 = FIELD(temp_v0, u8 **, 0x18);

    temp_v0_2 = func_80034A78_35678(arg0, D_80209758_5C5728[arg1], 0);
    if (temp_v0_2 != 0) {
        func_801F34C8_5AF498(temp_v0_2, arg0, arg1);
        if (func_80035B5C_3675C(temp_v0_2, 2, 6) == 0) {
            FIELD(temp_v0_2, s8 *, 0x65) = 1;
            return;
        }
        func_801F3B2C_5AFAFC(temp_v0_2, temp_v0, arg2);
        sp48 = 0.0f;
        sp44 = 0.0f;
        sp40 = 1.0f;
        if (arg4 != 0) {
            func_80033510_34110(arg4, arg3, 0U, &sp48, &sp44, &sp40);
        }
        func_80033510_34110(FIELD(temp_s1, u16 *, 0x14), FIELD(temp_s1, u16 *, 0x16), FIELD(temp_s1, u16 *, 0x18), &sp48, &sp44, &sp40);
        FIELD(temp_v0_2, f32 *, 0x78) = sp48;
        FIELD(temp_v0_2, f32 *, 0x7C) = sp44;
        FIELD(temp_v0_2, f32 *, 0x80) = sp40;
        FIELD(temp_v0_2, u16 *, 0x8C) = arg4;
        FIELD(temp_v0_2, u16 *, 0x8E) = arg3;
        FIELD(temp_v0_2, s16 *, 0x90) = 0;
        FIELD(temp_v0_2, u16 *, 0x92) = (u16) FIELD(temp_s1, u16 *, 0x14);
        FIELD(temp_v0_2, u16 *, 0x94) = (u16) FIELD(temp_s1, u16 *, 0x16);
        FIELD(temp_v0_2, u16 *, 0x96) = (u16) FIELD(temp_s1, u16 *, 0x18);
        func_801F3244_5AF214(temp_v0_2, 2, -1, 0x16, 0x1E, 0, 0);
        func_801E2130_59E100(-1);
        FIELD(temp_v0_2, s16 *, 0x62) = 0x5B;
        FIELD(temp_v0_2, s8 *, 0x61) = (s8) arg5;
    }
}
