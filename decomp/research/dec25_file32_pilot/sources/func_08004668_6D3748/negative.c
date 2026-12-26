typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern char func_8021A644_5D5B14;
extern char func_8021A764_5D5C34;
extern char func_8021C654_5D7B24;
extern M2C_UNK func_0800439C_6D347C;
extern const char func_080029C8_6D1AA8[];

void func_08004668_6D3748(void *arg0, M2C_UNK arg1) {
    ((M2C_UNK(*)())&func_8021A644_5D5B14)();
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2E0CE0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 2;
    M2C_FIELD(arg0, s8 *, 0x8F) = 3;
    M2C_FIELD(arg0, s16 *, 0x8A) = (s16) M2C_FIELD(arg0, u8 *, 0xD0);
    ((void(*)(void*))&func_8021C654_5D7B24)(arg0);
    ((void(*)(void*,int,float,int))&func_8021664C_5D1B1C)(arg0, 0, 1.0f, 1);
    ((void(*)(void*,const void*,int,int))&func_8021A764_5D5C34)(arg0, (func_080029C8_6D1AA8 + 0x28), 3, 2);
    ((void(*)(void*))&func_8003521C_35E1C)(&func_0800439C_6D347C);
}
