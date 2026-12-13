typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern unsigned char func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, u16, M2C_UNK))func_80220194_5DB724)
extern f32 D_08000E50_6B1F20;
extern M2C_UNK func_080002E0_6B13B0;

void func_08000224_6B12F4(void *arg0, void *arg1) {
    f32 scale;
    scale = D_08000E50_6B1F20;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x260;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x134;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x80;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x10;
    call_func_8021DB3C_5D90CC(arg0, 1);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3F800000, 1);
    call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3F800000);
    call_func_80034E8C_35A8C(&func_080002E0_6B13B0);
}
