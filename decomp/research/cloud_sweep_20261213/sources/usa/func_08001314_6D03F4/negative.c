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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_800141C4_14DC4;
#define func_800141C4_14DC4 ((s32 (*)(M2C_UNK))&func_800141C4_14DC4)
extern char func_8003521C_35E1C;
#define func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021664C_5D1B1C;
#define func_8021664C_5D1B1C ((M2C_UNK (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021664C_5D1B1C)
extern char func_802197D8_5D4CA8;
#define func_802197D8_5D4CA8 ((void (*)(s8 *, M2C_UNK))&func_802197D8_5D4CA8)
extern char func_8021DDE8_5D92B8;
#define func_8021DDE8_5D92B8 ((s8 * (*)(s8 *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))&func_8021DDE8_5D92B8)
extern M2C_UNK func_08000E44_6CFF24;
extern M2C_UNK func_08001520_6D0600;

void func_08001314_6D03F4(s8 *arg0, M2C_UNK arg1) {
    s32 temp_v0_4;
    s8 *temp_v0;

    func_802197D8_5D4CA8(arg0, 4);
    if (((s32) M2C_FIELD(arg0, u16 *, 0x8A) % 40) == 0x21) {
        temp_v0 = func_8021DDE8_5D92B8(arg0, &func_08000E44_6CFF24, 0xA, 0.0f, 3.0f, 8.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 0x10);
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x20;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = func_800141C4_14DC4(0x20);
        }
    }
    if (((s32) M2C_FIELD(arg0, u16 *, 0x8A) % 40) == 0x10) {
        temp_v0 = func_8021DDE8_5D92B8(arg0, &func_08000E44_6CFF24, 0xA, 0.0f, 3.0f, 8.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 4);
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x20;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = func_800141C4_14DC4(0x20);
        }
    }
    if (((s32) M2C_FIELD(arg0, u16 *, 0x8A) % 40) == 0) {
        temp_v0 = func_8021DDE8_5D92B8(arg0, &func_08000E44_6CFF24, 0xA, 0.0f, 3.0f, 8.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 1);
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x20;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = func_800141C4_14DC4(0x20);
        }
    }
    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_4 - 1);
    if (temp_v0_4 == 0) {
        func_8021664C_5D1B1C(arg0, 0, 0x3E800000, 1);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x3CU;
        func_8003521C_35E1C(&func_08001520_6D0600);
    }
}
