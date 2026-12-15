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

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern s32 func_80007B40_8740(u8 *);
extern u8 g_system[];
s32 func_80007A34_8634(u8 *from,u8 *to){
    u8 *desc=FIELD(from,u8 **,0x14);
    if(FIELD(from,u16 *,0x18)&0x8000){
        if(FIELD(to,u16 *,0x18)&0x8000)
            func_80007B40_8740(to);
        switch(desc[4]&0x18) {
          case 0:
            to[12]=from[12];
            FIELD(g_system+2*from[12],u16 *,0xc5f18)++;
            FIELD(to,u8 **,0x38)=FIELD(g_system+4*to[12],u8 **,0xc5f38)=FIELD(from,u8 **,0x38);
            FIELD(to,u16 *,0x18)|=0x8000;
            return 1;
          case 9:
            to[12]=from[12];
            FIELD(to,u8 **,0x38)=FIELD(from,u8 **,0x38);
            FIELD(to,u16 *,0x18)|=0x8000;
            return 1;
        }
    }
    return 0;
}
