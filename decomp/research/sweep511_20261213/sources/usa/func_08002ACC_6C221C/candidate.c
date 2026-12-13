typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80216DF8_5D22C8[];
#define call_func_80216DF8_5D22C8 ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)
extern M2C_UNK func_08002B4C_6C229C;

void func_08002ACC_6C221C(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1BB;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    call_func_80216DF8_5D22C8(arg0, 1);
    scale = 0.15f;
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) scale;
    call_func_8003521C_35E1C(&func_08002B4C_6C229C);
}
