typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_800358E8_364E8(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801E18E4_60CCC4(void *);               /* extern */
extern M2C_UNK D_8020A218_6355F8;
extern M2C_UNK D_8020AE20_636200;
extern M2C_UNK func_801E2CC8_60E0A8;

void *func_801E26A4_60DA84(void *parent, f32 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {

    void *temp_v0;

    temp_v0 = func_800358E8_364E8(parent, &func_801E2CC8_60E0A8, 0, 0, arg3, arg4, arg5, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4AC, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg8;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0x20;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 0x20;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 0xC0;
        M2C_FIELD(temp_v0, s32 *, 0x9C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 6;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = (s32) arg2;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &D_8020AE20_636200;

        func_801E18E4_60CCC4(temp_v0);
        func_801D31CC_5FE5AC(temp_v0, &D_8020A218_6355F8);
    }
    return temp_v0;
}
