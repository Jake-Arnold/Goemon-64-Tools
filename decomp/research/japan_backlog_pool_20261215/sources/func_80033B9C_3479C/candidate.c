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
extern u16 func_80033EE0_34AE0(u16,s32,void *,s32);
extern f32 D_8016E758_16F358, D_8016E75C_16F35C;
u16 func_80033B9C_3479C(u16 code) {
    u16 start, end;
    s32 index;
    f32 fraction;
    s32 delta;

    code &= 0xBFFF;
    if (code > 0xA000) return code - 0xB000;
    if (code & 0x8000) {
        code &= 0x7FFF;
        index = 0;
        fraction = 0.0f;
    } else {
        index = D_8016E75C_16F35C;
        fraction = D_8016E75C_16F35C - index;
    }
    if (fraction == 0.0f) return func_80033EE0_34AE0(code,-1,0,index);
    if (index >= D_8016E758_16F358 - 1.0f)
        start = func_80033EE0_34AE0(code,0,&end,index);
    else
        end = func_80033EE0_34AE0(code,index,&start,index+1);
    delta = end-start;
    return start + (u16)(delta * fraction);
}
