typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

void func_8001F2BC_1FEBC(f32 src[4][4], int *dst) {
    int i,b; u32 a;
    int *hi, *lo;
    hi = dst;
    lo = dst + 8;
    for (i=0; i<4; i++) {
        a = (s32)(src[i][0] * 65536.0f);
        b = (s32)(src[i][1] * 65536.0f);
        *hi++ = (a & 0xffff0000) | ((b >> 15) & 0xffff);
        *lo++ = ((a << 16) & 0xffff0000) | (b & 0xffff);
        a = (s32)(src[i][2] * 65536.0f);
        b = (s32)(src[i][3] * 65536.0f);
        *hi++ = (a & 0xffff0000) | ((b >> 16) & 0xffff);
        *lo++ = ((a << 16) & 0xffff0000) | (b & 0xffff);
    }
}
