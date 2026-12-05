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



M2C_UNK func_800101AC_10DAC();                      /* extern */
s32 func_80010230_10E30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800103DC_10FDC(void *, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_800105AC_111AC(s32);                   /* extern */
s32 func_800106F0_112F0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_8014350;
extern M2C_UNK D_8015350;
extern M2C_UNK D_8016350;
extern M2C_UNK D_8017350;
extern M2C_UNK D_8018350;
extern M2C_UNK D_8019350;
extern M2C_UNK D_801A350;
extern M2C_UNK D_801B350;
extern s32 D_801D3D58_670488;
extern s32 D_801D3D5C_67048C;
extern s32 D_801D3D60_670490;
extern s32 D_801D3D64_670494;
extern s32 D_801D3D68_670498;
extern s32 D_801D3D6C_67049C;
extern s32 D_801D3D70_6704A0;
extern s32 D_801D3D74_6704A4;
extern s32 D_801D3D78_6704A8;
extern s32 D_801D3D7C_6704AC;
extern s32 D_801D3D80_6704B0;

void func_801CED80_66B4B0(void *arg0) {
    s32 temp_v0;
    s32 var_a0;
    u32 var_v1;
    void *var_v0;

    func_800101AC_10DAC();
    D_801D3D58_670488 = func_80010230_10E30(0x44, 0x20, 0x10, 0, &D_8014350, 0x4D6);
    D_801D3D5C_67048C = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_8015350, 0x4D6);
    D_801D3D60_670490 = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_8016350, 0x4D6);
    D_801D3D64_670494 = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_8017350, 0x4D6);
    D_801D3D68_670498 = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_8018350, 0x4D6);
    D_801D3D6C_67049C = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_8019350, 0x4D6);
    D_801D3D70_6704A0 = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_801A350, 0x4D6);
    D_801D3D74_6704A4 = func_80010230_10E30(0x40, 0x20, 0x10, 0, &D_801B350, 0x4D6);
    temp_v0 = func_800103DC_10FDC(arg0, 0x32, 0xB);
    D_801D3D78_6704A8 = temp_v0;
    var_a0 = temp_v0;
    if (temp_v0 == -1) {
        goto block_2;
    }
    var_v0 = M2C_FIELD(arg0, void **, 0x1C);
    var_v1 = M2C_FIELD(var_v0, u32 *, 8);
    M2C_FIELD(var_v0, u32 *, 8) = (u32) (((u32) (((var_v1 >> 0xF) ^ 6) << 0x1C) >> 0xD) ^ var_v1);
    var_v0 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(var_v0, u8 *, 0xA) = (u8) ((M2C_FIELD(var_v0, u8 *, 0xA) & 0xFF87) | 0x28);
    var_a0 = D_801D3D78_6704A8;
block_2:
    func_800106F0_112F0(var_a0, 0x20, 0x18, 0x40, 0x20, D_801D3D58_670488, 0, 0);
    func_800106F0_112F0(D_801D3D78_6704A8, 0x60, 0x18, 0x40, 0x20, D_801D3D5C_67048C, 0, 0);
    func_800106F0_112F0(D_801D3D78_6704A8, 0xA0, 0x18, 0x40, 0x20, D_801D3D60_670490, 0, 0);
    func_800106F0_112F0(D_801D3D78_6704A8, 0xE0, 0x18, 0x40, 0x20, D_801D3D64_670494, 0, 0);
    func_800106F0_112F0(D_801D3D78_6704A8, 0x20, 0x38, 0x40, 0x10, D_801D3D68_670498, 0, 0);
    func_800106F0_112F0(D_801D3D78_6704A8, 0x60, 0x38, 0x40, 0x10, D_801D3D68_670498, 0, 0x10);
    func_800106F0_112F0(D_801D3D78_6704A8, 0xA0, 0x38, 0x40, 0x10, D_801D3D6C_67049C, 0, 0);
    func_800106F0_112F0(D_801D3D78_6704A8, 0xE0, 0x38, 0x40, 0x10, D_801D3D6C_67049C, 0, 0x10);
    D_801D3D7C_6704AC = func_800106F0_112F0(D_801D3D78_6704A8, 0x78, 0x9D, 0x40, 0x20, D_801D3D70_6704A0, 0, 0);
    D_801D3D80_6704B0 = func_800106F0_112F0(D_801D3D78_6704A8, 0xB8, 0x9D, 0x10, 0x20, D_801D3D74_6704A4, 0, 0);
    func_800105AC_111AC(D_801D3D78_6704A8);
    return;
}
