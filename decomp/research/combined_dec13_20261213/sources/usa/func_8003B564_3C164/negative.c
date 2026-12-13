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
void func_8003B634_3C234(u8 *,u8);
void func_8003BCFC_3C8FC(void);
extern u8 *D_8006E9A0_6F5A0[];
extern u8 D_8006EF80_6FB80[];
extern u8 *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;
#define AT(t,n) M2C_FIELD(D_801C1728_1C2328,t *,n)

void func_8003B564_3C164(void) {
    u32 a = AT(u32,0);
    u8 *p;
    if (a &= 0x7F0000) {
        a >>= 8;
        if (a > 0x7F00) a = 0x7F00;
        AT(s8,0x5B) = 0;
        AT(s16,0x58) = a | 0x4000;
        func_8003BCFC_3C8FC();
    }
    AT(u8,0xD) = *D_801C172C_1C232C;
    D_801C172C_1C232C++;
    if (AT(u8,0xC) < 2) {
        p = D_8006E9A0_6F5A0[AT(u8,0xC)];
        p += AT(u8,0xD) * 7;
    }
    else p = D_8006EF80_6FB80;
    func_8003B634_3C234(p, AT(u8, 0xC));
}
