typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8003EE68_3FA68(u8);

void func_80226A3C_5E1FCC(u8 *arg0) {
    u8 *sp1C;

    sp1C = FIELD(arg0, u8 **, 0x18);
    if ((func_8003EE68_3FA68(0) != -1) || (func_8003EE68_3FA68(2) != -1) || (func_8003EE68_3FA68(4) != -1) || (func_8003EE68_3FA68(8) != -1)) {
        FIELD(sp1C, u16 *, 0x7E) = (u16)(FIELD(arg0, u16 *, 0xA8) * 3.0f);
    } else {
        FIELD(sp1C, u16 *, 0x7E) = (u16)(FIELD(arg0, u16 *, 0xA8) * 1.00000001f);
    }
}
