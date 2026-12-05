typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_8000DBF0_E7F0(void *, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
void *func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_8006D898;
extern f32 D_8022B260_694C40;
extern u8 func_080008BC_6ACE0C[];
extern M2C_UNK func_80228454_691E34;

void *func_80228794_692174(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    void *temp_v0;

     f32 scale;
    f32 x,y,z;
    temp_v0 = func_80034E08_35A08(arg0, &func_80228454_691E34, 0);
x=arg1;y=arg2;z=arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_8022B260_694C40;
    M2C_FIELD(temp_v0, f32 *, 0x7C) = z;
    M2C_FIELD(temp_v0, f32 *, 0x70) = y;
    M2C_FIELD(temp_v0, f32 *, 0x64) = x;

    M2C_FIELD(temp_v0, s32 *, 0x90) = func_8000DBF0_E7F0(temp_v0, (s32)(func_080008BC_6ACE0C + 0x1C) + 0x10000000, &D_8006D898, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4E3, 0);
    return temp_v0;
}
