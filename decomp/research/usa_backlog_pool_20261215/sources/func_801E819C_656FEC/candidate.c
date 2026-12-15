typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))

s32 func_801E819C_656FEC(u8 *arg0, u8 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7, f32 *arg8, f32 *arg9) {
    s32 va[3],vb[3];
    s32 extA[3],extB[3];

    va[2] = *arg2 * 1000.0f;
    va[1] = *arg3 * 1000.0f;
    va[0] = *arg4 * 1000.0f;
    extA[0] = arg8[0] * 1000.0f;
    extA[1] = arg8[1] * 1000.0f;
    extA[2] = arg8[2] * 1000.0f;
    vb[2] = *arg5 * 1000.0f;
    vb[1] = *arg6 * 1000.0f;
    vb[0] = *arg7 * 1000.0f;
    extB[0] = arg9[0] * 1000.0f;
    extB[1] = arg9[1] * 1000.0f;
    extB[2] = arg9[2] * 1000.0f;
    if ((u32)((va[0] - vb[0]) + (extA[2] + extB[2])) > (u32)((extA[2] + extB[2]) * 2)) return 0;
    if ((u32)((va[2] - vb[2]) + (extA[0] + extB[0])) > (u32)((extA[0] + extB[0]) * 2)) return 0;
    if ((u32)((va[1] - vb[1]) + (extA[1] + extB[1])) > (u32)((extA[1] + extB[1]) * 2)) return 0;
    return 1;
}
