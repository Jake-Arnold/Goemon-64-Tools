typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80023AB0_246B0[];
#define call_func_80023AB0_246B0 ((M2C_UNK (*)(M2C_UNK))func_80023AB0_246B0)
extern unsigned char func_80023B00_24700[];
#define call_func_80023B00_24700 ((M2C_UNK (*)(M2C_UNK))func_80023B00_24700)
extern unsigned char func_80023CF8_248F8[];
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(M2C_UNK))func_80023CF8_248F8)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80038808_39408[];
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)
extern M2C_UNK func_08001174_6C5334;

void func_080010B8_6C5278(void *arg0, void *arg1) {
    M2C_UNK (*sp1C)(M2C_UNK);

    if (!(!(M2C_FIELD(arg1, f32 *, 0xC) < -10.0f))) {
        sp1C = call_func_80038808_39408;
        (*((M2C_UNK (**)(M2C_UNK))&sp1C))(0x155);
        call_func_80023AB0_246B0(8);
        call_func_80023B00_24700(0xB);
        call_func_80023CF8_248F8(0x15F);
        M2C_FIELD(arg1, f32 *, 0xC) = -10.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        (*((M2C_UNK (**)(M2C_UNK))&sp1C))(0x154);
        call_func_80034E8C_35A8C(&func_08001174_6C5334);
    }
}
