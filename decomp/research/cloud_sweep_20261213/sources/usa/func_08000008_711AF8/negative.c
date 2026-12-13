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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

void func_80024088_24C88(M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
void func_80034ED4_35AD4();
void func_80035214_35E14(void *, M2C_UNK *);
void func_8003521C_35E1C(M2C_UNK *);
void func_80035244_35E44(void *, M2C_UNK *);
extern void func_0800010C_711BFC(void);
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;
extern M2C_UNK func_8022218C_5DD65C;

void func_08000008_711AF8(void *arg0, void *arg1) {

    s32 flag;
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x9B) != 0) {
        ((void (*)(void))func_80034ED4_35AD4)( );
        return;
    }
    ((void (*)(M2C_UNK))func_80024088_24C88)(3);
    ((void (*)(M2C_UNK))func_80024088_24C88)(4);
    ((void (*)(M2C_UNK))func_80024088_24C88)(0x5E);
    M2C_FIELD(arg1, f32 *, 8) = 5.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 18.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -27.0f;
    ((void (*)(void *, M2C_UNK *))func_80035214_35E14)(arg0, &func_8021925C_5D472C);
    ((void (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_80218F30_5D4400);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0xA29;
    M2C_FIELD(arg0, void (**)(), 0xBC) = func_0800010C_711BFC; ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_8022218C_5DD65C);
}
