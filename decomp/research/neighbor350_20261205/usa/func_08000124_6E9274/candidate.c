typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8000F420_10020;
extern char func_800141C4_14DC4;
extern char func_80024038_24C38;
extern char func_8003521C_35E1C;
extern char func_802171A8_5D2678;
extern char func_08000210_6E9360[];
extern char func_0800021C_6E936C[];
extern M2C_UNK D_8020CBF0_5C8B00;

void func_08000124_6E9274(void *arg0, void *arg1) {
    s32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x38);
    if ((temp_v0 != NULL) && (temp_v1 = M2C_FIELD(arg0, s32 *, 0x68), ((temp_v1 & 1) != 0))) {
        if (M2C_FIELD(temp_v0, u8 *, 0x4C) == 0x1B) {
            ((void (*)(s32))&func_80024038_24C38)((s32) M2C_FIELD(arg0, u16 *, 0xD0));
            ((void (*)(u16, void *, void *, f32))&func_8000F420_10020)(0x204U, &D_8020CBF0_5C8B00, arg1, 400.0f);
            M2C_FIELD(arg0, void **, 0xD0) = ((void * (*)(void *, void *, s32))&func_802171A8_5D2678)(arg0, func_0800021C_6E936C, 8);

            if (M2C_FIELD(arg0, void **, 0xD0) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s16 *, 0x28) = 0x28;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x2C) = ((s32 (*)(u16))&func_800141C4_14DC4)(0x28U);
                ((void (*)(void *))&func_8003521C_35E1C)(func_08000210_6E9360);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_v1 & ~1);
        }
    }
}
