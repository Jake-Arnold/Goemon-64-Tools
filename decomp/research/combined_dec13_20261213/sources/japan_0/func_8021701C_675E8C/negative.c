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
extern u32 D_8021CB54_67B9C4, D_8021CB58_67B9C8, D_8021CB5C_67B9CC;
extern void func_800104B0_110B0(s32,s32,s32,s32,s32,u32,s32,s32);
void func_8021701C_675E8C(s32 a, s32 b, s32 c, s32 kind) {
    u32 base;
    s32 x, y;
    switch (kind) {
        case 1: base = D_8021CB54_67B9C4; x = 48; y = 0; break;
        case 2: base = D_8021CB54_67B9C4; x = 48; y = 16; break;
        case 3: base = D_8021CB58_67B9C8; x = 24; y = 0; break;
        case 4: base = D_8021CB58_67B9C8; x = 40; y = 0; break;
        case 5: base = D_8021CB58_67B9C8; x = 24; y = 16; break;
        case 6: base = D_8021CB58_67B9C8; x = 40; y = 16; break;
        case 7: base = D_8021CB5C_67B9CC; x = 48; y = 0; break;
        case 8: base = D_8021CB5C_67B9CC; x = 48; y = 16; break;
        default: return;
    }
    func_800104B0_110B0(a,b,c,16,15,base,x,y);
}
