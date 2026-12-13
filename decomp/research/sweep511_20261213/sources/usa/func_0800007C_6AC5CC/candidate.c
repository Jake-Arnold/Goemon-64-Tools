typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80032850_33450[];
#define call_func_80032850_33450 ((void (*)(void *, float, float, float))func_80032850_33450)
extern unsigned char func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern unsigned char func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern unsigned char func_80224ABC_5DFF8C[];
#define call_func_80224ABC_5DFF8C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80224ABC_5DFF8C)
extern f64 D_08000E48_6AD398;
extern M2C_UNK func_08000000_6AC550;

void func_0800007C_6AC5CC(void *arg0, void *arg1) {
    struct {
        char header[0x1C];
        float vertical;
        char reserved[0x18];
        short hit;
        char tail[0xE];
    } contact;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x12F;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x800263;
    call_func_8021664C_5D1B1C(arg0, 0, 0x3E800000, 1);
    call_func_80224ABC_5DFF8C(arg0, 0, 0x3F800000, 1);
    call_func_80218D7C_5D424C(arg0, 0x32, 0x64, 0);
    call_func_80218DA8_5D4278(arg0, 0x190, 0x28, 0);
    call_func_80032850_33450(&contact, M2C_FIELD(arg1, f32 *, 8), (f32) ((f64) M2C_FIELD(arg1, f32 *, 0xC) - D_08000E48_6AD398), M2C_FIELD(arg1, f32 *, 0x10));
    if (contact.hit != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + contact.vertical);
    }
    call_func_8003521C_35E1C(&func_08000000_6AC550);
}
