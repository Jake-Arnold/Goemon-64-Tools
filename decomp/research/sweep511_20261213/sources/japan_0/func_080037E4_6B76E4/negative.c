typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021BC40_5D71D0[];
#define call_func_80216ED0_5D23A0 ((M2C_UNK (*)(void *, s32))func_8021BC40_5D71D0)
extern M2C_UNK func_80035124_35D24;

void func_080037E4_6B76E4(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x21f;
    call_func_80216ED0_5D23A0(arg0, M2C_FIELD(arg0, s32 *, 0xD4));
    scale = 0.1f;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scale;
    call_func_8003521C_35E1C(&func_80035124_35D24);
}
