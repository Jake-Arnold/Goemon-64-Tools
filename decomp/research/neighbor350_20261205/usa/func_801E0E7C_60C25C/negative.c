typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_80035854_36454(M2C_UNK *, void *, M2C_UNK *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
extern M2C_UNK D_800BAB0;
extern M2C_UNK D_8020AB20_635F00;
extern M2C_UNK func_801E0F68_60C348;

s32 func_801E0E7C_60C25C(void *arg0) {
    void * kid; void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0_2 = func_80035854_36454(&func_801E0F68_60C348, (void *)((u32)&D_800BAB0 + 0x40000000), &D_8020AB20_635F00, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10), (s32) M2C_FIELD(temp_v0, u16 *, 0x14), (s32) M2C_FIELD(temp_v0, u16 *, 0x16), (s32) M2C_FIELD(temp_v0, u16 *, 0x18), 0.0f, M2C_FIELD(temp_v0, f32 *, 0x1C) / 3.0f, 0.0f, 0x4A8, 0);
    if (temp_v0_2 != NULL) {
        kid=M2C_FIELD(temp_v0_2, void **, 0x18);
        M2C_FIELD(temp_v0_2, f32 *, 0x70) = (f32) -M2C_FIELD(arg0, f32 *, 0x70);
        M2C_FIELD(temp_v0_2, f32 *, 0x74) = (f32) -M2C_FIELD(arg0, f32 *, 0x74);
        M2C_FIELD(temp_v0_2, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(temp_v0_2, f32 *, 0x90) = 255.0f;
        M2C_FIELD(kid, s8 *, 5) = 7;
        return 1;
    }
    return 0;
}
