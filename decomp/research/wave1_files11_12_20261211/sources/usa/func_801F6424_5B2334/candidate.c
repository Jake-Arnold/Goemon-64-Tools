typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)

extern u8 func_8001B5AC_1C1AC[];
#define call_func_8001B5AC_1C1AC ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DACDC_596BEC(void *, u8);           /* extern */
M2C_UNK func_801E8964_5A4874(void *, u8);           /* extern */

extern u8 D_8015C6AC[];
extern u8 D_8020448C_5C039C[];
void func_801E8078_5A3F88(void *, s32);
void func_801F6424_5B2334(void *arg0, u8 arg1, u8 arg2) {
    void *temp_a0;
    u8 idx;
    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    *M2C_FIELD(arg0, s16 **, 0x5C) = 1;
    if ((call_func_8001B5AC_1C1AC(temp_a0) - 1.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        func_801DACDC_596BEC(arg0, arg1);
        func_801E8964_5A4874(arg0, arg2);
    }
    idx = M2C_FIELD(arg0, u8 *, 0x60);
    func_801E8078_5A3F88(arg0, ((s32 (*)[3])D_8020448C_5C039C)[idx][((s32 *)D_8015C6AC)[idx]]);
}
