typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern unsigned char func_8021E454_5D99E4[];
#define call_func_8021E454_5D99E4 ((M2C_UNK (*)(void *))func_8021E454_5D99E4)
extern M2C_UNK func_08003A1C_6D751C;

void func_08003ABC_6D75BC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_8021E454_5D99E4(arg0);
    call_func_8021B3BC_5D694C(arg0, 0, 0x3F800000, 1);
    call_func_8021DFEC_5D957C(arg0);
    call_func_80034E8C_35A8C(&func_08003A1C_6D751C);
}
