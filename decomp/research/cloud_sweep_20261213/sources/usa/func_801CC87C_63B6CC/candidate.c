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

typedef struct { u8 bytes[6]; } Piece;
typedef struct { u8 header[2]; u8 occupied; u8 rest[0x3C5]; Piece pieces[4]; } Ctx;
void *func_80035EEC_36AEC(void *, s32, s32, s32);
void func_801CC87C_63B6CC(void *actor, Piece *in) {
    Ctx *ctx;
    void *child; u8 i; s32 mask;
    i=0;
    ctx=M2C_FIELD(actor,Ctx **,0xEC);
    
    do {
        mask=1<<i;
        if (!(ctx->occupied & mask)) {
            child=func_80035EEC_36AEC(actor,2,1,mask);
            if (child) {
                ctx->pieces[i]=*in;
                M2C_FIELD(child,void **,0x2C)=(void *)((u32)&ctx->pieces[i]+0x30000000);
                M2C_FIELD(child,s32 *,0x30)=0;
                M2C_FIELD(child,s8 *,5)=0;
                ctx->occupied |= mask;
            }
            break;
        }
    } while (++i!=4);
}
