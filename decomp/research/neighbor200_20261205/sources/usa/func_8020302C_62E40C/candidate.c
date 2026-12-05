#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void *func_800358E8_364E8(void*, M2C_UNK *, void *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
M2C_UNK func_80203F5C_62F33C(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_80203F88_62F368(void *);               /* extern */
extern M2C_UNK D_8020AE68_636248;
extern M2C_UNK D_8020B478_636858;
extern M2C_UNK func_0800007C_6AC5CC;
extern M2C_UNK func_80203154_62E534;

void *func_8020302C_62E40C(void *arg0) {
    void *temp_v0;
    void *temp_v1;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = func_800358E8_364E8(arg0,&func_80203154_62E534, ((u32)((u8*)&func_0800007C_6AC5CC + 0xD8) + 0x10000000), &D_8020AE68_636248, M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), (s32) M2C_FIELD(temp_v1, u16 *, 0x14), (s32) M2C_FIELD(temp_v1, u16 *, 0x16), (s32) M2C_FIELD(temp_v1, u16 *, 0x18), M2C_FIELD(temp_v1, f32 *, 0x1C), M2C_FIELD(temp_v1, f32 *, 0x20), M2C_FIELD(temp_v1, f32 *, 0x24), 0x4B5, 0);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0_2, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 5) = (u8) M2C_FIELD(temp_v1, u8 *, 5);
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0x9D;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x30) = 1;
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0xC8;
        M2C_FIELD(temp_v0, s16 *, 0x3E) = 0xC8;
        M2C_FIELD(temp_v0, s16 *, 0x40) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xAC) = 0x64;
        func_80203F5C_62F33C(temp_v0, arg0, -220.0f, -94.0f, -238.0f);
        func_80203F88_62F368(temp_v0);
        func_801D31CC_5FE5AC(temp_v0, &D_8020B478_636858);
    }
    return temp_v0;
}
