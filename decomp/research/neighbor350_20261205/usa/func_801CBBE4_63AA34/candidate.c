typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_80014218_14E18(void *);                /* extern */
void *func_80035EEC_36AEC(void *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK D_801EE418_65D268;
extern f32 D_801EEDB4_65DC04;

void func_801CBBE4_63AA34(void *arg0, s32 arg1, f32 arg2, u16 arg3) {
    void *temp_v0; f32 scale;

    temp_v0 = func_80035EEC_36AEC(arg0, 2, 1);
    if (temp_v0 != NULL) {
    scale=D_801EEDB4_65DC04;
        M2C_FIELD(temp_v0, s8 *, 5) = 7;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) (arg1 + 0x40000000);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x30) = &D_801EE418_65D268;
        M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0, f32 *, 8) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x10) = arg2;
        M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x16) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x1C) = scale;
        M2C_FIELD(temp_v0, f32 *, 0x20) = scale;
        M2C_FIELD(temp_v0, f32 *, 0x24) = scale;
        M2C_FIELD(temp_v0, u16 *, 0x34) = arg3;
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0;
        func_80014218_14E18(temp_v0);
    }
}
