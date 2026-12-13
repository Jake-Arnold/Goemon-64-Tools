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

s32 func_800143D0_14FD0(M2C_UNK *, M2C_UNK);        /* extern */
u8 *func_80034A78_35678(u8 *, M2C_UNK *, s32);      /* extern */
u8 *func_80035B5C_3675C(u8 *, M2C_UNK, M2C_UNK); /* extern */
extern f32 D_8022FEAC_69959C;
extern M2C_UNK D_8025800;
extern M2C_UNK func_08000000_6B10D0;
extern M2C_UNK func_802290BC_6927AC;

u8 *func_80229210_692900(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    u8 *temp_v0_2;
    u8 *temp_v0;
    u8 *temp_s0;

    temp_v0 = func_80034A78_35678(arg0, &func_802290BC_6927AC, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, f32 *, 0x64) = arg1;
    M2C_FIELD(temp_v0, f32 *, 0x70) = arg2;
    M2C_FIELD(temp_v0, s8 *, 0x5D) = (s8) arg3;
    temp_s0 = temp_v0 + 0x5C;
    temp_v0_2 = func_80035B5C_3675C(temp_v0, 5, 1);
    M2C_FIELD(temp_s0, u8 **, 0x20) = temp_v0_2;
    if (temp_v0_2 == NULL) {
        return NULL;
    }
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), f32 *, 0x14) = (f32) M2C_FIELD(temp_s0, f32 *, 8);
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), f32 *, 0x18) = (f32) M2C_FIELD(temp_s0, f32 *, 0x14);
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s8 *, 5) = 1;
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s16 *, 0x10) = 0x280;
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s16 *, 0x12) = 0xF0;
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), f32 *, 0x24) = (f32) D_8022FEAC_69959C;
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), f32 *, 0x28) = 239.0f;
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), f32 *, 0x20) = 0.0f;
    switch ((u32)arg3) {                                 /* irregular */
    case 0:
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), u16 *, 0xE) = 0x2008;
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s32 *, 0x38) = func_800143D0_14FD0(&func_08000000_6B10D0, 0x4BA);
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s32 *, 0x3C) = func_800143D0_14FD0(&D_8025800, 0x4BA);
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s16 *, 0xC) = 0x4BA;
        break;
    case 1U:
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), u16 *, 0xE) = 0xA009;
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s32 *, 0x38) = func_800143D0_14FD0(&func_08000000_6B10D0, 0x4B9);
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s32 *, 0x3C) = func_800143D0_14FD0(&D_8025800, 0x4B9);
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x20), s16 *, 0xC) = 0x4B9;
        break;
    }
    return temp_v0;
}
