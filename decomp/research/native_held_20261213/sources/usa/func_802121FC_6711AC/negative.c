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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
extern u32 D_80217F14_676EC4, D_80217F18_676EC8, D_80217F1C_676ECC;
extern void func_800106F0_112F0(s32,s32,s32,s32,s32,u32,s32,s32);
void func_802121FC_6711AC(s32 a, s32 b, s32 c, s32 kind) {
    u32 base;
    s32 x, y;
    switch (kind) {
        case 1: base = D_80217F14_676EC4; x = 48; y = 0; break;
        case 2: base = D_80217F14_676EC4; x = 48; y = 16; break;
        case 3: base = D_80217F18_676EC8; x = 24; y = 0; break;
        case 4: base = D_80217F18_676EC8; x = 40; y = 0; break;
        case 5: base = D_80217F18_676EC8; x = 24; y = 16; break;
        case 6: base = D_80217F18_676EC8; x = 40; y = 16; break;
        case 7: base = D_80217F1C_676ECC; x = 48; y = 0; break;
        case 8: base = D_80217F1C_676ECC; x = 48; y = 16; break;
        default: return;
    }
    func_800106F0_112F0(a,b,c,16,15,base,x,y);
}
