#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
M2C_UNK func_801E8378_6571C8(void *,s32,f32,f32, f32, f32, f32, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_801EE418_65D268;
extern u8 func_08001AEC_6B0EFC[];
extern M2C_UNK func_801DB950_64A7A0;

void func_801DB860_64A6B0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x30) = (void *) ((u32)(func_08001AEC_6B0EFC+0x14) + 0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801EE418_65D268;
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801E8378_6571C8(arg0,0x37, 20.0f, 80.0f, 40.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801E8378_6571C8(arg0,0x37, 40.0f, 80.0f, 20.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    func_800352EC_35EEC(&func_801DB950_64A7A0);
}
