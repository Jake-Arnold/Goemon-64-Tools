/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
void func_801EDAA8_65BF98(void *,int,float,float,float,float,float,float,float,float,float);
extern M2C_UNK D_801F3B48_662038;
extern M2C_UNK func_08002B4C_6C6D0C;
extern M2C_UNK func_801E02C8_64E7B8;

void func_801E01B0_64E6A0(void *arg0, void *arg1) {
void *ctx;float x;
    M2C_FIELD(arg1, void **, 0x2C) = (void*)((int)((char*)&func_08002B4C_6C6D0C+0x44)+0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801F3B48_662038;
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x120;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0, 0x33, 60.0f, 85.0f, 25.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0, 0x33, 25.0f, 85.0f, 60.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
ctx=M2C_FIELD(arg0,void **,0xEC);x=M2C_FIELD(ctx,f32 *,0x330)+20.0f;M2C_FIELD(arg0,f32 *,0x60)=x;
    func_80034F5C_35B5C(&func_801E02C8_64E7B8);
}
