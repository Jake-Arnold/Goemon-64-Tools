#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s32 func_08001228_6AE5E8(M2C_UNK);                  /* extern */
extern u8 func_80024670_25270[];
#define call_func_80024670_25270 ((void * (*)())func_80024670_25270)
extern u8 func_80035020_35C20[];
#define call_func_80035020_35C20 ((M2C_UNK (*)())func_80035020_35C20)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern f32 D_080013F8_6AE7B8;
extern f32 D_080013FC_6AE7BC;
extern M2C_UNK func_080000D8_6AD498;
extern M2C_UNK func_080007A8_6ADB68;
extern M2C_UNK func_80024160_24D60;

void func_08000950_6ADD10(void *arg0, M2C_UNK arg1) {
    void *cache[0x6]; s32 computed;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = call_func_80024670_25270();
    if (temp_v0 == NULL) {
        call_func_80035020_35C20();
        return;
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x3E8;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x3E8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xC1;
    M2C_FIELD(temp_v0, s8 *, 0x24) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x25) = 0;
    M2C_FIELD(temp_v0, u8 *, 0x26) = 0x60;
    M2C_FIELD(temp_v0, u8 *, 0x27) = 0xC0;
    cache[1] = temp_v0;
    computed = func_08001228_6AE5E8(0x3E8);
    temp_v0 = cache[1];
    M2C_FIELD(temp_v0, s32 *, 0x28) = computed;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_080013F8_6AE7B8;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_080013FC_6AE7BC;
    temp_a1 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_a1, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_a1, f32 *, 0xC) = 10.0f;
    M2C_FIELD(temp_a1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_a1, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x1C) = &func_080000D8_6AD498;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_080007A8_6ADB68;
    call_func_8003521C_35E1C(&func_80024160_24D60);
}
