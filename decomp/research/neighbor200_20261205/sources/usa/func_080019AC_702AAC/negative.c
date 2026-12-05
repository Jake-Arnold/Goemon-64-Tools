typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_0800140C_70250C[];
#define CALL_func_0800140C_706AAC ((M2C_UNK (*)(void *))func_0800140C_70250C)
extern char func_08001460_702560[];
#define CALL_func_08001460_706B00 ((M2C_UNK (*)(void*))func_08001460_702560)
extern char func_8003521C_35E1C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
typedef struct {u16 v;} State; extern State D_8015CDBE;
extern M2C_UNK func_080018E4_7029E4;

void func_080019AC_702AAC(void *arg0, M2C_UNK arg1) {
    u16 temp_t8;

    M2C_FIELD(arg0, u16 *, 0xdb) = (u16) D_8015CDBE.v;
    M2C_FIELD(arg0, u16 *, 0xD8) += 2;
    if (M2C_FIELD(arg0, u16 *, 0xD8) >= 0x400) {
        CALL_func_80034E8C_35A8C(&func_080018E4_7029E4);
        return;
    }
    CALL_func_08001460_706B00(arg0);
    CALL_func_0800140C_706AAC(arg0);
}
