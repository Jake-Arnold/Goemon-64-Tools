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

extern char func_8003521C_35E1C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021927C_5D474C;
#define CALL_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))&func_8021927C_5D474C)
extern char func_8021D9A8_5D8E78;
#define CALL_func_80222718_5DDCA8 ((s32 (*)(void*,u16,s32))&func_8021D9A8_5D8E78)
extern M2C_UNK func_080030EC_6E228C;

void func_08003504_6E26A4(void *arg0, M2C_UNK arg1) {
    if (CALL_func_80222718_5DDCA8(arg0,(u16) M2C_FIELD(arg0, f32 *, 0xe4), 0x10) != 0) {
        CALL_func_8021DFEC_5D957C(arg0);
        CALL_func_80034E8C_35A8C(&func_080030EC_6E228C);
    }
}
