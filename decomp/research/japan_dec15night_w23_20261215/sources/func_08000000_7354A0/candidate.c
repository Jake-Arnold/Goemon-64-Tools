typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern s32 func_80014480_15080(s32, M2C_UNK);
extern s32 func_80023D48_24948(M2C_UNK);
extern s32 func_80023D9C_2499C(M2C_UNK);
extern void func_80034B44_35744(void);
extern void func_80034E8C_35A8C(void (*)());
extern void func_80038838_39438(M2C_UNK);
extern void func_80226CE0_5E2270();
extern s8 g_system[];
extern s32 g_system_ptr;
extern void func_0800012C_7355CC();

void func_08000000_7354A0(void *arg0, M2C_UNK arg1) {

    s32 temp_v0;

    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x14) != 0) {
        ((void (*)(void))func_80034B44_35744)();
        return;
    }
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC2) == 0) {
        ((void (*)(void))func_80034B44_35744)();
        return;
    }
    temp_v0 = ((s32 (*)(s32, M2C_UNK))func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x18);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((void (*)(void))func_80034B44_35744)();
        return;
    }
    M2C_FIELD(g_system, s16 *, 0x3ADB6) = 0;
    ((void (*)())func_80226CE0_5E2270)();
    ((s32 (*)(M2C_UNK))func_80023D48_24948)(3);
    ((s32 (*)(M2C_UNK))func_80023D48_24948)(4);
    ((s32 (*)(M2C_UNK))func_80023D48_24948)(0x5E);
    ((void (*)(M2C_UNK))func_80038838_39438)(2);
    ((void (*)(void (*)()))func_80034E8C_35A8C)(&func_0800012C_7355CC);
}
