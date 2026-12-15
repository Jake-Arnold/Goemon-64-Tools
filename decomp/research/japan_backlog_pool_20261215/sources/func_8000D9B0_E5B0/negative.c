typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

M2C_UNK func_80013DA8_149A8(void *);
void *func_80035B5C_3675C(s32, M2C_UNK, M2C_UNK);
extern u16 D_C2D90;
extern s32 g_system_ptr;

void *func_8000D9B0_E5B0(s32 arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6, u16 arg7, u16 arg8, f32 arg9, f32 arg10, f32 arg11, u16 arg12, u16 arg13) {
    void *temp_v0;

    temp_v0 = func_80035B5C_3675C(arg0, 3, 1);
    if ((arg0 != 0) && (temp_v0 != NULL)) {
        M2C_FIELD(temp_v0, s32 *, 0x2C) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0x30) = arg2;
        M2C_FIELD(temp_v0, f32 *, 8) = arg3;
        M2C_FIELD(temp_v0, f32 *, 0xC) = arg4;
        M2C_FIELD(temp_v0, f32 *, 0x10) = arg5;
        M2C_FIELD(temp_v0, u16 *, 0x14) = arg6;
        M2C_FIELD(temp_v0, u16 *, 0x16) = arg7;
        M2C_FIELD(temp_v0, u16 *, 0x18) = arg8;
        M2C_FIELD(temp_v0, f32 *, 0x1C) = arg9;
        M2C_FIELD(temp_v0, f32 *, 0x20) = arg10;
        M2C_FIELD(temp_v0, f32 *, 0x24) = arg11;
        M2C_FIELD(temp_v0, s8 *, 0x64) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x78) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x7C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x7E) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x28) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(temp_v0, u16 *, 0x34) = arg12;
        M2C_FIELD(temp_v0, u16 *, 0x3C) = arg13;
        M2C_FIELD(temp_v0, u16 *, 0x44) = (u16) *(u16 *)((u32)&D_C2D90 + (u32)g_system_ptr);
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0;
        func_80013DA8_149A8(temp_v0);
        return temp_v0;
    }
    return NULL;
}
