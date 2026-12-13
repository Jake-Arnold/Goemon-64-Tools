typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern M2C_UNK func_08002848_6C6A08;

void func_080027CC_6C698C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1ba;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    call_func_8021BB68_5D70F8(arg0, 0);
    scale = 0.15f;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scale;
    call_func_80034E8C_35A8C(&func_08002848_6C6A08);
}
