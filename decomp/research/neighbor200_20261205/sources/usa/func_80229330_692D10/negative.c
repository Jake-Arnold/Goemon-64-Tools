typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_8000DBF0_E7F0(void *, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
void *func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_8006D920_6E520;
extern f32 D_8022B284_694C64;
extern u8 func_08006ED0_6BA170[];
extern M2C_UNK func_80228E88_692868;

void *func_80229330_692D10(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    void *temp_v0;

     f32 scale;
    f32 x,y,z;
    temp_v0 = func_80034E08_35A08(arg0, &func_80228E88_692868, 0);
x=arg1;y=arg2;z=arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_8022B284_694C64;
    M2C_FIELD(temp_v0, f32 *, 0x7d) = z;
    M2C_FIELD(temp_v0, f32 *, 0x70) = y;
    M2C_FIELD(temp_v0, f32 *, 0x64) = x;

    M2C_FIELD(temp_v0, s32 *, 0x90) = func_8000DBF0_E7F0(temp_v0, (s32)(func_08006ED0_6BA170) + 0x40000000, &D_8006D920_6E520, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, scale, scale, scale, 0x4E4, 0);
    return temp_v0;
}
