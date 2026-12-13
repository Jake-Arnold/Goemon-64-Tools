typedef signed char s8;
typedef signed int s32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern void func_80012304_12F04(s32);
extern void func_80012900_13500(s32, s32);
extern void func_8003521C_35E1C(void (*)());
extern void func_80221FB0_5DD480();
extern void *D_801FC624_5B8534;
extern void *D_801FC628_5B8538;
extern void func_08000064_724564();

void func_08000448_724948(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    temp_v0 = (s8 *)arg0 + 0xD0;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
    M2C_FIELD(D_801FC624_5B8534, s8 *, 0xD0) = 0x1E;
    ((void (*)(s32, s32))func_80012900_13500)(M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, s32 *, 8));
    ((void (*)())func_80221FB0_5DD480)();
    M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 0;
    M2C_FIELD(temp_v0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC) = 6;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0x1E;
    ((void (*)(s32))func_80012304_12F04)(M2C_FIELD(temp_v0, s32 *, 4));
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    ((void (*)(void (*)()))func_8003521C_35E1C)(&func_08000064_724564);
}
