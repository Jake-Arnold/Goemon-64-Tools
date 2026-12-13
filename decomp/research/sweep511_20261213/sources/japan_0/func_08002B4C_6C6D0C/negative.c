typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80023AB0_246B0[];
#define call_func_80023AB0_246B0 ((void (*)(M2C_UNK))func_80023AB0_246B0)
extern unsigned char func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK))func_80038808_39408)
extern void *D_80201514_5BD4E4;
extern M2C_UNK func_08002BF8_6C6DB8;
extern M2C_UNK g_system;

void func_08002B4C_6C6D0C(void *arg0, s32 arg1) {
    void (*sp1C)(M2C_UNK);

    if ((call_func_80023D9C_2499C(0x15A) != 0) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        call_func_80023AB0_246B0(1);
        sp1C = call_func_80038808_39408;
        (*((void (**)(M2C_UNK))&sp1C))(0x2A5);
        (*((void (**)(M2C_UNK))&sp1C))(0x154);
        M2C_FIELD(&g_system, s8 *, 0xCF8A2) = 2;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        call_func_80034E8C_35A8C(&func_08002BF8_6C6DB8);
    }
}
