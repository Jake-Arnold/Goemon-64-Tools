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

s32 func_8000DCD0_E8D0(u8 *, s32 *, s32, s32, s32, s32);
s32 func_8000E5C8_F1C8(u16, u16, u16, f32 *, f32 *, f32 *);
u8 *func_800354C4_360C4(void (*)(void), u32, s32 *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 D_800F3B0;
extern s32 D_8020FCE8_63A768;
extern s32 D_80210250_63ACD0;
extern f64 D_80213868_63E2E8;
extern f64 D_80213870_63E2F0;
extern f64 D_80213878_63E2F8;
extern void func_801F037C_61ADFC(void);

u8 *func_801F01A8_61AC28(u8 *arg0) {
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    u8 *temp_v0;
    u8 *temp_s0;
    u8 *temp_v1;
    s32 reserve[1];

    s32 word;
    temp_s0 = FIELD(arg0, u8 **, 0x18);
    sp64 = (f32) ((f64) FIELD(temp_s0, f32 *, 0x1C) * D_80213868_63E2E8);
    sp60 = (f32) ((f64) FIELD(temp_s0, f32 *, 0x20) * D_80213870_63E2F0);
    sp5C = (f32) ((f64) FIELD(temp_s0, f32 *, 0x24) * D_80213878_63E2F8);
    func_8000E5C8_F1C8(FIELD(temp_s0, u16 *, 0x14), FIELD(temp_s0, u16 *, 0x16), FIELD(temp_s0, u16 *, 0x18), &sp64, &sp60, &sp5C);
    temp_v0 = func_800354C4_360C4(&func_801F037C_61ADFC, (u32)&D_800F3B0 + 0x40000000, &D_80210250_63ACD0, FIELD(temp_s0, f32 *, 8), FIELD(temp_s0, f32 *, 0xC), FIELD(temp_s0, f32 *, 0x10), (s32) FIELD(temp_s0, u16 *, 0x14), (s32) FIELD(temp_s0, u16 *, 0x16), (s32) FIELD(temp_s0, u16 *, 0x18), FIELD(temp_s0, f32 *, 0x1C), FIELD(temp_s0, f32 *, 0x20), FIELD(temp_s0, f32 *, 0x24), 0x4B0, 0);
    if (temp_v0 != NULL) {
        temp_v1 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v0, s8 *, 0x30) = 2;
        FIELD(temp_v0, s32 *, 0x48) = -1;
        FIELD(temp_v0, s8 *, 0x4C) = 0x50;
        FIELD(temp_v0, s16 *, 0x4E) = 0x64;
        FIELD(temp_v0, s16 *, 0x50) = 0;
        FIELD(temp_v0, s16 *, 0x52) = 0;
        FIELD(temp_v0, u8 **, 0x90) = temp_s0;
        FIELD(temp_v0, s32 *, 0x94) = 0;
        FIELD(temp_v0, s32 *, 0x98) = 0;
        FIELD(temp_v0, s32 *, 0x7C) = 0xF;
        FIELD(temp_v1, s8 *, 5) = 6;
        word = func_8000DCD0_E8D0(temp_v0, &D_8020FCE8_63A768, 0, 0, 0, 0) | 0x40000000;
        FIELD(temp_v1, s32 *, 0x30) = word | 0x20000000;
        FIELD(temp_v1, f32 *, 8) = (f32) (FIELD(temp_s0, f32 *, 8) + sp64);
        FIELD(temp_v1, f32 *, 0xC) = (f32) (FIELD(temp_s0, f32 *, 0xC) + sp60);
        FIELD(temp_v1, f32 *, 0x10) = (f32) (FIELD(temp_s0, f32 *, 0x10) + sp5C);
    }
    return temp_v0;
}
