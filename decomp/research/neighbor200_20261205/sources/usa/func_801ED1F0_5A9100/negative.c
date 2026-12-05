#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void *func_80034E08_35A08(void *,M2C_UNK *,M2C_UNK);      /* extern */
s32 func_80035EEC_36AEC(void *, s32, s32); /* extern */
extern M2C_UNK func_801ED26C_5A917C;

void func_801ED1F0_5A9100(void *arg0) {
    void *temp_v0;

    temp_v0 = func_80034E08_35A08(arg0,&func_801ED26C_5A917C, 0);
    if (temp_v0 != NULL) {
        if (func_80035EEC_36AEC(temp_v0, 2, 4) == 0) {
            M2C_FIELD(arg0, s8 *, 0x69) = 1;
            return;
        }
        M2C_FIELD(temp_v0, s8 *, 0x60) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x61) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x62) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
        M2C_FIELD(temp_v0, void **, 0x9C) = arg0;
    }
}
