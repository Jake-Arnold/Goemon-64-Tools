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
extern f32 D_8022FEB8_6995A8;
extern M2C_UNK D_8025800;
extern M2C_UNK func_08000000_6B10D0;
extern M2C_UNK func_802293C0_692AB0;

u8 *func_802295A4_692C94(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v1;
    s32 reserved[1];

    temp_v0 = func_80034A78_35678(arg0, &func_802293C0_692AB0, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, f32 *, 0x60) = arg1;
    M2C_FIELD(temp_v0, f32 *, 0x64) = arg2;
    temp_v1 = temp_v0 + 0x5C;
    temp_v0_2 = func_80035B5C_3675C(temp_v0, 5, 1);
    M2C_FIELD(temp_v1, u8 **, 0x24) = temp_v0_2;
    if (temp_v0_2 == NULL) {
        return NULL;
    }
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s32 *, 0x38) = func_800143D0_14FD0(&func_08000000_6B10D0, 0x4BA);
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s32 *, 0x3C) = func_800143D0_14FD0(&D_8025800, 0x4BA);
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s16 *, 0xC) = 0x4BA;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), f32 *, 0x14) = arg1;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), f32 *, 0x18) = arg2;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s16 *, 0xE) = 0x2019;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s8 *, 5) = (s8) arg3;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s16 *, 0x10) = 0x280;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s16 *, 0x12) = 0xF0;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), f32 *, 0x24) = (f32) D_8022FEB8_6995A8;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), f32 *, 0x28) = 239.0f;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), f32 *, 0x20) = 0.0f;
    M2C_FIELD(M2C_FIELD(temp_v1, u8 **, 0x24), s8 *, 0x2C) = (s8) (u32) M2C_FIELD(temp_v1, f32 *, 0x18);
    return temp_v0;
}
