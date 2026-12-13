typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80023DF0_249F0[];
#define call_func_80023AB0_246B0 ((void (*)(M2C_UNK))func_80023DF0_249F0)
extern unsigned char func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80038B98_39798[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK))func_80038B98_39798)
extern void *D_801FC604_5B8514;
extern M2C_UNK func_08002BF8_6C2348;
extern s8 D_8015C562_15D162;

void func_08002B4C_6C229C(void *arg0, s32 arg1) {
    void (*sp1C)(M2C_UNK);

    if ((call_func_80023D9C_2499C(0x15A) != 0) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        call_func_80023AB0_246B0(1);
        sp1C = call_func_80038808_39408;
        (*((void (**)(M2C_UNK))&sp1C))(0x2A5);
        (*((void (**)(M2C_UNK))&sp1C))(0x154);
        D_8015C562_15D162 = 1;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        call_func_80034E8C_35A8C(&func_08002BF8_6C2348);
    }
}
