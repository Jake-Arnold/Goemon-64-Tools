typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_800358E8_364E8(void *, void *, void *, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801E18E4_60CCC4(void *);               /* extern */
extern u8 D_800C2A0[];
extern M2C_UNK D_8020AB20_635F00;
extern M2C_UNK D_8020AFE8_6363C8;
extern M2C_UNK func_801E2874_60DC54;

void *func_801E2410_60D7F0(void *parent, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {

    void *temp_v0;


    temp_v0 = func_800358E8_364E8(parent, &func_801E2874_60DC54, (void *)((u32)(D_800C2A0) + 0x40000000), 0, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4A8, 0);

    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg5;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg7;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &D_8020AFE8_6363C8;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 0xB;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = 1;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &D_8020AB20_635F00;

        func_801E18E4_60CCC4(temp_v0);

    }
    return temp_v0;
}
