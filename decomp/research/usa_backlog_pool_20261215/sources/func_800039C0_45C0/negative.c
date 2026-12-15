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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern u8 D_80059158_59D58[];
extern u16 D_8005B15C_5BD5C[];
u16 func_800039C0_45C0(u32 arg0) {
    u8 i;
    if (arg0 < 0xd43) {
        for(i=0; i<16; i++) {
            if (arg0 < D_8005B15C_5BD5C[i])
                return D_80059158_59D58[arg0] + (i << 8);
        }
    }
    for (i=31; i>=16; i--) {
        if (arg0 >= D_8005B15C_5BD5C[i])
            return D_80059158_59D58[arg0] + (i << 8) + 0x100;
    }
    return D_80059158_59D58[arg0]+0x1000;
}
