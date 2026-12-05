#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void *func_80035854_36454(void *, void *, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
extern M2C_UNK D_8020A978_635D58;
extern M2C_UNK func_080003C0_6AC910;
extern M2C_UNK func_801D7380_602760;

void func_801D72C0_6026A0(s32 arg0, f32 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void *temp_v0,*part;

    temp_v0 = func_80035854_36454( &func_801D7380_602760, (void*)((u32)((u8*)&func_080003C0_6AC910+0x10)+0x40000000), &D_8020A978_635D58, arg3, arg4, arg5, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x509, 0);
    if (temp_v0 != NULL) {
        part=M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0, f32 *, 0x94) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x90) = arg6;
        M2C_FIELD(part, u8 *, 5) = arg2;
    }
}
