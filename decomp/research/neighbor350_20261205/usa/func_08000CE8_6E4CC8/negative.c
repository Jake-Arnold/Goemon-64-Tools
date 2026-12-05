typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8000F420_10020;
extern char func_800141C4_14DC4;
extern char func_8003521C_35E1C;
extern char func_8021DDE8_5D92B8;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08000DAC_6E4D8C;
extern M2C_UNK func_08000FA8_6E4F88;

void func_08000CE8_6E4CC8(void *arg0, M2C_UNK arg1) {
    u8 *sp2C;
     s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8e);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((void (*)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8000F420_10020)(0x259, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
        sp2C = ((u8 * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))&func_8021DDE8_5D92B8)(arg0, &func_08000FA8_6E4F88, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (sp2C != NULL) {
            M2C_FIELD(sp2C, s16 *, 0x28) = 0x26;
            M2C_FIELD(sp2C, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))&func_800141C4_14DC4)(0x26);
        }
        ((void (*)(M2C_UNK *))&func_8003521C_35E1C)(&func_08000DAC_6E4D8C);
    }
}
