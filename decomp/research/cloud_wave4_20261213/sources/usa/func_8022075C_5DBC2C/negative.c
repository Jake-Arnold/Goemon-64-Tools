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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
s32 func_80221B7C_5DD04C();
M2C_UNK func_80221C0C_5DD0DC(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 D_3AE22[];
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_80221028_5DC4F8;
extern M2C_UNK func_80221EF0_5DD3C0;
extern s32 D_8015C5C8_15D1C8;

s32 func_8022075C_5DBC2C(void *arg0, s32 arg1, s32 arg2) {
    void *player;
    if (func_80221B7C_5DD04C() == 0) {
        return 0;
    }
    M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x198) = (f32) arg1;
    M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x19C) = (f32) arg2;
    *(u8 *)(D_3AE22 + D_8015C5C8_15D1C8) = 1;
    player = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x14E) = (u16) M2C_FIELD(player, u16 *, 0x16);
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    func_80221C0C_5DD0DC(arg0, 0, 0x3E000000, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_80221028_5DC4F8; func_8003521C_35E1C(&func_80221EF0_5DD3C0);
    return 1;
}
