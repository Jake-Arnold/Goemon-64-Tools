typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)
extern f32 D_0800C330_6C40B0;
extern M2C_UNK func_08003B58_6BB8D8;

void func_08003AA8_6BB828(void *arg0, void *volatile arg1) {
    void *view;
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2D5;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x02A007E1);
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    call_func_8021DAEC_5D907C(arg0, 0, 0, 0);
    scale = D_0800C330_6C40B0;
    view = arg1;
    M2C_FIELD(view, f32 *, 0x24) = (f32) scale;
    M2C_FIELD(view, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(view, f32 *, 0x1C) = (f32) scale;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x28;
    M2C_FIELD(arg0, s8 *, 0x4C) = 2;
    M2C_FIELD(arg0, s32 *, 0x68) = 0x400;
    call_func_80034E8C_35A8C(&func_08003B58_6BB8D8);
}
