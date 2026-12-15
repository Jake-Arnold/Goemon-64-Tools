typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern void func_80034E8C_35A8C(void (*)());
extern void func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_8021BB8C_5D711C(void *, M2C_UNK);
extern void func_8021DB00_5D9090(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern u16 func_8021E024_5D95B4(M2C_UNK);
extern void func_080038B4_6DE154();

void func_08003764_6DE004(void *arg0, M2C_UNK arg1) {

    M2C_FIELD(arg0, s32 *, 0x60) = 0x02000321;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x32B;
    M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)(arg0, 0x3C, 0x1E, 0x1E, -0x1E);
    switch (M2C_FIELD(arg0, u16 *, 0xD0)) {
    case 0:
        ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 1);
        break;
    case 1:
        ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 2);
        break;
    case 2:
        ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 3);
        break;
    case 3:
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 5, 0x3F000000, 1);
        break;
    }
    M2C_FIELD(arg0, u16 *, 0xD0) = ((u16 (*)(M2C_UNK))func_8021E024_5D95B4)(0x15);
    M2C_FIELD(arg0, u16 *, 0xD2) = ((u16 (*)(M2C_UNK))func_8021E024_5D95B4)(0x14);
    M2C_FIELD(arg0, u16 *, 0xD4) = ((u16 (*)(M2C_UNK))func_8021E024_5D95B4)(0x14);
    ((void (*)(void (*)()))func_80034E8C_35A8C)(&func_080038B4_6DE154);
}
