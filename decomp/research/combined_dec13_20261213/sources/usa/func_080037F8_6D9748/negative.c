typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern void func_8003521C_35E1C(void (*)());
extern void func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_80216E1C_5D22EC(void *, M2C_UNK);
extern void func_80218D90_5D4260(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern u16 func_802192B4_5D4784(M2C_UNK);
extern void func_08003948_6D9898();

void func_080037F8_6D9748(void *arg0, M2C_UNK arg1) {

    M2C_FIELD(arg0, s32 *, 0x60) = 0x02000321;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x32C;
    M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80218D90_5D4260)(arg0, 0x3C, 0x1E, 0x1E, -0x1E);
    switch (M2C_FIELD(arg0, u16 *, 0xD0)) {
    case 0:
        ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 1);
        break;
    case 1:
        ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 2);
        break;
    case 2:
        ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)(arg0, 3);
        break;
    case 3:
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 5, 0x3F000000, 1);
        break;
    }
    M2C_FIELD(arg0, u16 *, 0xD0) = ((u16 (*)(M2C_UNK))func_802192B4_5D4784)(0x14);
    M2C_FIELD(arg0, u16 *, 0xD2) = ((u16 (*)(M2C_UNK))func_802192B4_5D4784)(0x14);
    M2C_FIELD(arg0, u16 *, 0xD4) = ((u16 (*)(M2C_UNK))func_802192B4_5D4784)(0x14);
    ((void (*)(void (*)()))func_8003521C_35E1C)(&func_08003948_6D9898);
}
