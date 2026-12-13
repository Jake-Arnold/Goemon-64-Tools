typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)
extern unsigned char func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, int, f32, f32, f32, int))func_8021DDE8_5D92B8)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08000A88_6E7D98;
extern M2C_UNK func_08000C30_6E7F40;

void func_080009CC_6E7CDC(void *arg0, s32 arg1) {
    void *sp2C;
    void *temp_v0_2;

    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    temp_v0_2 = call_func_80222B58_5DE0E8(arg0, &func_08000C30_6E7F40, 0xA, 0.0f, 12.0f, 12.0f, 0);
    sp2C = temp_v0_2;
    if (temp_v0_2 != NULL) {
        call_func_8000F1E0_FDE0(0x259, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        M2C_FIELD(sp2C, s16 *, 0x28) = 0x26;
        M2C_FIELD(sp2C, s32 *, 0x2C) = call_func_80013D54_14954(0x27);
    }
    call_func_80034E8C_35A8C(&func_08000A88_6E7D98);
}
