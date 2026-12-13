typedef signed char s8;
typedef signed int s32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern void func_80011E94_12A94(s32);
extern void func_80012490_13090(s32, s32);
extern void func_80034E8C_35A8C(void (*)());
extern void func_80226D20_5E22B0();
extern void *D_80201534_5BD504;
extern void *D_80201538_5BD508;
extern void func_08000064_728984();

void func_08000448_728D68(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    temp_v0 = (s8 *)arg0 + 0xD0;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
    M2C_FIELD(D_80201534_5BD504, s8 *, 0xD0) = 0x1E;
    ((void (*)(s32, s32))func_80012490_13090)(M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, s32 *, 8));
    ((void (*)())func_80226D20_5E22B0)();
    M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 0;
    M2C_FIELD(temp_v0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC) = 5;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0x1E;
    ((void (*)(s32))func_80011E94_12A94)(M2C_FIELD(temp_v0, s32 *, 4));
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    ((void (*)(void (*)()))func_80034E8C_35A8C)(&func_08000064_728984);
}
