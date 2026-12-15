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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 g_system[];
extern u16 **D_8005B930_5C530[];
extern void func_80007C58_8858(void *,u16);
void func_80007F18_8B18(u8 bank,u8 id,u8 dest) {
    u8 i,h,l;
    switch (id) {
    case 0xFE:
        ((s32 *)(g_system+0xc5f38))[dest]=0;
        for(i=0;i<16;i++)
            ((u16 *)(g_system+0xc5d18))[(dest<<4)+(u32)i]=0;
        break;
    case 0xFF:
        break;
    default:
        h=(id&0xf0)>>4;
        l=(id&0xf)<<4;
        func_80007C58_8858(&D_8005B930_5C530[bank][h][l],dest);
        break;
    }
}
