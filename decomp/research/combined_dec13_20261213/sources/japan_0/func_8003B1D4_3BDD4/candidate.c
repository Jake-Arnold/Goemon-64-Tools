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
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
void func_8003B2A4_3BEA4(u8 *,u8);
void func_8003B96C_3C56C(void);
extern u8 *D_80074480_75080[];
extern u8 D_80074A60_75660[];
extern u8 *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;
#define AT(t,n) M2C_FIELD(D_80178E00_179A00,t *,n)

void func_8003B1D4_3BDD4(void) {
    u32 a = AT(u32,0);
    u8 *p;
    if (a &= 0x7F0000) {
        a >>= 8;
        if (a > 0x7F00) a = 0x7F00;
        AT(s8,0x5B) = 0;
        AT(s16,0x58) = a | 0x8000;
        func_8003B96C_3C56C();
    }
    AT(u8,0xD) = *D_80178E04_179A04;
    D_80178E04_179A04++;
    if (AT(u8,0xC) < 2) {
        p = D_80074480_75080[AT(u8,0xC)];
        p += AT(u8,0xD) * 7;
    }
    else p = D_80074A60_75660;
    func_8003B2A4_3BEA4(p, AT(u8, 0xC));
}
