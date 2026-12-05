typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8000A394_AF94(void *arg0) {
    M2C_FIELD(arg0, u8 *, 4) = 0x83;
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x40) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x42) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, u16 *, 0x1C) = 0x140;
    M2C_FIELD(arg0, u16 *, 0x1E) = 0xF0;
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
    M2C_FIELD(arg0, s16 *, 0x22) = 1;
    M2C_FIELD(arg0, s8 *, 0x30) = 2;
    M2C_FIELD(arg0, s16 *, 0x32) = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s16 *, 0x38) = 0x140;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0xF0;
    M2C_FIELD(arg0, s16 *, 0x44) = 0;
    M2C_FIELD(arg0, s16 *, 0x46) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x4A) = 7;
}
