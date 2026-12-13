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

void func_80023D48_24948(M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
void func_80034B44_35744();
void func_80034E84_35A84(void *, M2C_UNK *);
void func_80034E8C_35A8C(M2C_UNK *);
void func_80034EB4_35AB4(void *, M2C_UNK *);
extern void func_0800010C_71612C(void);
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;
extern M2C_UNK func_80226EFC_5E248C;

void func_08000008_716028(void *arg0, void *arg1) {

    s32 flag;
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x9A) != 0) {
        ((void (*)(void))func_80034B44_35744)( );
        return;
    }
    ((void (*)(M2C_UNK))func_80023D48_24948)(3);
    ((void (*)(M2C_UNK))func_80023D48_24948)(4);
    ((void (*)(M2C_UNK))func_80023D48_24948)(0x5E);
    M2C_FIELD(arg1, f32 *, 8) = 5.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 18.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -27.0f;
    ((void (*)(void *, M2C_UNK *))func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((void (*)(void *, M2C_UNK *))func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0xA28;
    M2C_FIELD(arg0, void (**)(), 0xBC) = func_0800010C_71612C; ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_80226EFC_5E248C);
}
