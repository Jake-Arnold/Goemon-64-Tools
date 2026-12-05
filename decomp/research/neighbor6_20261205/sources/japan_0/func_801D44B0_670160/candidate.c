/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



M2C_UNK func_8000FF6C_10B6C();                      /* extern */
s32 func_8000FFF0_10BF0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_8001019C_10D9C(void *, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_8001036C_10F6C(s32);                   /* extern */
s32 func_800104B0_110B0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_8014350;
extern M2C_UNK D_8015350;
extern M2C_UNK D_8016350;
extern M2C_UNK D_8017350;
extern M2C_UNK D_8018350;
extern M2C_UNK D_8019350;
extern M2C_UNK D_801A350;
extern M2C_UNK D_801B350;
extern s32 D_801D9488_675138;
extern s32 D_801D948C_67513C;
extern s32 D_801D9490_675140;
extern s32 D_801D9494_675144;
extern s32 D_801D9498_675148;
extern s32 D_801D949C_67514C;
extern s32 D_801D94A0_675150;
extern s32 D_801D94A4_675154;
extern s32 D_801D94A8_675158;
extern s32 D_801D94AC_67515C;
extern s32 D_801D94B0_675160;

void func_801D44B0_670160(void *arg0) {
    s32 temp_v0;
    s32 var_a0;
    u32 var_v1;
    void *var_v0;

    func_8000FF6C_10B6C();
    D_801D9488_675138 = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_8014350, 0x4D6);
    D_801D948C_67513C = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_8015350, 0x4D6);
    D_801D9490_675140 = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_8016350, 0x4D6);
    D_801D9494_675144 = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_8017350, 0x4D6);
    D_801D9498_675148 = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_8018350, 0x4D6);
    D_801D949C_67514C = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_8019350, 0x4D6);
    D_801D94A0_675150 = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_801A350, 0x4D6);
    D_801D94A4_675154 = func_8000FFF0_10BF0(0x40, 0x20, 0x10, 0, &D_801B350, 0x4D6);
    temp_v0 = func_8001019C_10D9C(arg0, 0x32, 0xB);
    D_801D94A8_675158 = temp_v0;
    var_a0 = temp_v0;
    if (temp_v0 == -1) {
        goto block_2;
    }
    var_v0 = M2C_FIELD(arg0, void **, 0x1C);
    var_v1 = M2C_FIELD(var_v0, u32 *, 8);
    M2C_FIELD(var_v0, u32 *, 8) = (u32) (((u32) (((var_v1 >> 0xF) ^ 6) << 0x1C) >> 0xD) ^ var_v1);
    var_v0 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(var_v0, u8 *, 0xA) = (u8) ((M2C_FIELD(var_v0, u8 *, 0xA) & 0xFF87) | 0x28);
    var_a0 = D_801D94A8_675158;
block_2:
    func_800104B0_110B0(var_a0, 0x20, 0x18, 0x40, 0x20, D_801D9488_675138, 0, 0);
    func_800104B0_110B0(D_801D94A8_675158, 0x60, 0x18, 0x40, 0x20, D_801D948C_67513C, 0, 0);
    func_800104B0_110B0(D_801D94A8_675158, 0xA0, 0x18, 0x40, 0x20, D_801D9490_675140, 0, 0);
    func_800104B0_110B0(D_801D94A8_675158, 0xE0, 0x18, 0x40, 0x20, D_801D9494_675144, 0, 0);
    func_800104B0_110B0(D_801D94A8_675158, 0x20, 0x38, 0x40, 0x10, D_801D9498_675148, 0, 0);
    func_800104B0_110B0(D_801D94A8_675158, 0x60, 0x38, 0x40, 0x10, D_801D9498_675148, 0, 0x10);
    func_800104B0_110B0(D_801D94A8_675158, 0xA0, 0x38, 0x40, 0x10, D_801D949C_67514C, 0, 0);
    func_800104B0_110B0(D_801D94A8_675158, 0xE0, 0x38, 0x40, 0x10, D_801D949C_67514C, 0, 0x10);
    D_801D94AC_67515C = func_800104B0_110B0(D_801D94A8_675158, 0x78, 0x9D, 0x40, 0x20, D_801D94A0_675150, 0, 0);
    D_801D94B0_675160 = func_800104B0_110B0(D_801D94A8_675158, 0xB8, 0x9D, 0x10, 0x20, D_801D94A4_675154, 0, 0);
    func_8001036C_10F6C(D_801D94A8_675158);
    return;
}
