typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)
extern unsigned char func_80023E94_24A94[];
#define call_func_80023B54_24754 ((s32 (*)(s32))func_80023E94_24A94)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021A4E4_5D59B4[];
#define call_func_8021F254_5DA7E4 ((void (*)(void *, M2C_UNK))func_8021A4E4_5D59B4)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_080026D0_6FD8D0;

void func_08002600_6FD800(void *arg0, s32 arg1) {
    int temp_v0;
    s32 (*sp20)(s32);
    s32 (*check)(s32);
    int ready;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD8);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    if (!(temp_v0 == 0)) {
        call_func_80034E8C_35A8C(&func_080026D0_6FD8D0);
        return;
    }
    check = call_func_80023B54_24754;
    sp20 = check;
    ready = check(temp_v0 - 1);
    check = *(s32 (**)(s32))&sp20;
    if (ready != 0) {
        check(M2C_FIELD(arg0, u8 *, 0xD8) - 1);
        call_func_8021F254_5DA7E4(arg0, 0x40000000);
        if (M2C_FIELD(arg0, u8 *, 0xDA) != 0) {
            call_func_8000F1E0_FDE0(0x21A, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        }
        call_func_80034E8C_35A8C(&func_080026D0_6FD8D0);
    }
}
