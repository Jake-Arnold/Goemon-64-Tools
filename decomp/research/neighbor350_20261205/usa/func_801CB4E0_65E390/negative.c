typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_800106F0_112F0(s32, s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s32 D_801E86FC_67B5AC;

void func_801CB4E0_65E390(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_t6;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s0 = arg1;
    var_s2 = arg2;
    arg3 = arg3 + 1;
    arg3 /= 3;
    if (arg3 >= 0x15) {
        arg3 = 0x14;
    }
    var_s1 = 0;
    if (arg3 > 0) {
        do {
            if (var_s1 == 0xA) {
                var_s0 = arg1;
                var_s2 += 8;
            }
            func_800106F0_112F0(arg0, var_s0, var_s2, 8, 8, D_801E86FC_67B5AC, 0x18, 0);
            var_s1 += 1;
            var_s0 += 8;
        } while (var_s1 != arg3);
    }
}
