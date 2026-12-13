typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
extern void func_801E8378_6571C8(void *, int, float, float, float, float, float, float, float, float, float);
extern M2C_UNK D_801EE418_65D268;
extern f32 D_801EF100_65DF50;
extern u8 func_0800083C_6AF01C[];
extern M2C_UNK func_801D4EB8_643D08;

void func_801D4DD0_643C20(void *arg0, void *arg1) {
    f32 temp_f0;

    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32)(func_0800083C_6AF01C + 0x54) + 0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801EE418_65D268;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x1ff;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x12C0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x320;
    M2C_FIELD(arg0, s16 *, 0xB8) = 5;
    M2C_FIELD(arg0, s8 *, 0x9D) = 1;
    M2C_FIELD(arg0, f32 *, 0xB4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) D_801EF100_65DF50;
    M2C_FIELD(arg0, f32 *, 0xC0) = temp_f0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = -0x258;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
    func_801E8378_6571C8(arg0, 0x30, 40.0f, -55.0f, 0.0f, 0.0f, 40.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    func_800352EC_35EEC(&func_801D4EB8_643D08);
}
