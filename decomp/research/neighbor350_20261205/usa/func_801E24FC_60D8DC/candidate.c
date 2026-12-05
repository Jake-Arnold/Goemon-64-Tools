typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_800358E8_364E8(void *, M2C_UNK *, M2C_UNK, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_8020A210_6355F0;
extern M2C_UNK D_8020A7D0_635BB0;
extern M2C_UNK func_801E2AD8_60DEB8;

void *func_801E24FC_60D8DC(void *parent, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {

    void *temp_v0;


    temp_v0 = func_800358E8_364E8(parent, &func_801E2AD8_60DEB8, 0, &D_8020A7D0_635BB0, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4A8, 0);

    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg5;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg7;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 5;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = 0x19;

        func_801D31CC_5FE5AC(temp_v0, &D_8020A210_6355F0);

    }
    return temp_v0;
}
