typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_800141C4_14DC4;
extern char func_8021664C_5D1B1C;
extern char func_802171A8_5D2678;
extern char func_800354B4_360B4[];
extern M2C_UNK D_8015CC30_15D830;

void *func_080008BC_72118C(void *arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = ((void * (*)(void *, void *, s32))&func_802171A8_5D2678)(arg0, func_800354B4_360B4, 0);
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x3D;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(u16))&func_800141C4_14DC4)(0x3DU);
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x21;
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x2FB;
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v1, f32 *, 8) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0xC) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x10) = arg3;
    M2C_FIELD(temp_v1, u16 *, 0x16) = arg4;
    ((void (*)(void *,s32,f32,s32))&func_8021664C_5D1B1C)(temp_v0, 0, 0.125f, 1);
return temp_v0;
}
