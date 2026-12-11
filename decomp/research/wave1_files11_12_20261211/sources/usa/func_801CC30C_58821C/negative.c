typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)

M2C_UNK func_8001D394_1DF94(u8 *);                /* extern */
M2C_UNK func_80035214_35E14(u8 *, M2C_UNK *);     /* extern */
M2C_UNK func_80035244_35E44(u8 *, M2C_UNK *);     /* extern */
M2C_UNK func_801CC454_588364();                     /* extern */
M2C_UNK func_801DACDC_596BEC(u8 *, M2C_UNK);      /* extern */
extern M2C_UNK D_801FC680_5B8590;
extern f32 D_8020A7E8_5C66F8;
extern M2C_UNK func_801CB824_587734;
extern M2C_UNK func_801CBACC_5879DC;
extern u8 D_800C7AE0;

void func_801CC30C_58821C(u8 *arg0) {
    u8 *sp24;

    sp24 = M2C_FIELD(arg0, u8 **, 0x18);
    func_801CC454_588364();
    M2C_FIELD(sp24, M2C_UNK **, 0x30) = (M2C_UNK *)((u32)&D_801FC680_5B8590 | 0x40000000);
    M2C_FIELD(sp24, s8 *, 5) = 2;
    M2C_FIELD(arg0, u8 *, 0x91) = 0xBA;
    M2C_FIELD(arg0, u8 *, 0x92) = 0xB4;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x5C) = (f32) M2C_FIELD(sp24, f32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x60) = (f32) M2C_FIELD(sp24, f32 *, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x64) = (f32) M2C_FIELD(sp24, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0xB8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 0x48) = (f32) D_8020A7E8_5C66F8;
    func_8001D394_1DF94(arg0 + 0xB4);
    func_80035214_35E14(arg0, &func_801CB824_587734);
    func_80035244_35E44(arg0, &func_801CBACC_5879DC);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0xC;
    if (D_800C7AE0 == 1) {
        func_801DACDC_596BEC(arg0, 0xBC);
        return;
    }
    func_801DACDC_596BEC(arg0, 0);
}
