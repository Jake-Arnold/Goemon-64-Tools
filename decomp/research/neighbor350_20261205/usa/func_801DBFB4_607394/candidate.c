typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8000EB50_F750(f32, f32, f32, void *); /* extern */

void *func_801DBFB4_607394(void *arg0, void *arg1, s32 arg2, f32 arg3) {
    void *temp_v1;
    f32 temp_f0;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_f0 = (f32) ((f64) arg3 / 10.0);
    if (arg1 == NULL) {
        return NULL;
    }
    func_8000EB50_F750(M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), arg1);
    M2C_FIELD(arg1, f32 *, 0x80) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0x84) = (f32) M2C_FIELD(temp_v1, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x88) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x8C) = arg2;
    M2C_FIELD(arg1, f32 *, 0x1C) = 3.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 3.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f32) arg2 * temp_f0);
    return arg1;
}
