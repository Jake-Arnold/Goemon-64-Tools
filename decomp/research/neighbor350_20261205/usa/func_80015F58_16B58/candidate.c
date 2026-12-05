typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_80014CC4_158C4(s32);                  /* extern */
M2C_UNK func_8001605C_16C5C(void *, s32);           /* extern */
M2C_UNK func_80016120_16D20(void *, s32);           /* extern */

void func_80015F58_16B58(void *arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_a1 == 0xF) || (temp_a1 == 0x10)) {
        if (func_80014CC4_158C4(1) == 0) {
            func_8001605C_16C5C(arg0, func_80014CC4_158C4(M2C_FIELD(arg0, s32 *, 8)));
            return;
        }
        func_80016120_16D20(arg0, func_80014CC4_158C4(7));
        return;
    }
    func_80014CC4_158C4(temp_a1);
}
