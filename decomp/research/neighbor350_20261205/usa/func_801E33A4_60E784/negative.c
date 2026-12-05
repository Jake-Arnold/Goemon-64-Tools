typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_80034DD8_359D8(M2C_UNK *, M2C_UNK);      /* extern */
extern void *D_8020EF04_63A2E4;
extern void *D_8020EF08_63A2E8;
extern unsigned char func_801E341C_60E7FC[];
extern unsigned char func_801E3F78_60F358[];

void *func_801E33A4_60E784(u8 arg0) {

    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_80034DD8_359D8(&func_801E341C_60E7FC, 0);
    if (temp_v0 != NULL) {
        D_8020EF04_63A2E4 = temp_v0;
        M2C_FIELD(temp_v0, s32 *, 0x91) = (s32) arg0;
        M2C_FIELD(temp_v0, f32 *, 0x94) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x98) = 0.0f;
    }

    temp_v0_2 = func_80034DD8_359D8(&func_801E3F78_60F358, 0);
    if (temp_v0_2 != NULL) {
        D_8020EF08_63A2E8 = temp_v0_2;
    }
    return temp_v0;
}
