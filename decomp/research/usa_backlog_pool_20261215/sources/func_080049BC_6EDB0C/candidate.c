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
extern u8 func_8021DF60_5D9430[];
#define func_8021DF60_5D9430 ((int (*)(void *, int, int, int, s32))func_8021DF60_5D9430)
extern u8 func_8021E098_5D9568[];
#define func_8021E098_5D9568 ((int (*)(void *, int, int, int, s32))func_8021E098_5D9568)
extern void *D_801FC604_5B8514;

void func_080049BC_6EDB0C(void *arg0, int arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
#define STATE FIELD(arg0,u8 *,0xDC)
#define AMT FIELD(arg0,u8 *,0xD0)
    if (STATE == 0 && FIELD(D_801FC604_5B8514,u8 *,0x4C) == 30) STATE=1;
    switch((u32)STATE) {
    case 1:
        if (AMT+16 < 255) AMT+=16;
        else { AMT=255; STATE++; }
        func_8021DF60_5D9430(arg0,AMT,255,255,255);
        break;
    case 2:
        if (AMT-16 > 0) {
            AMT-=16;
            func_8021DF60_5D9430(arg0,AMT,255,255,255);
        } else {
            AMT=0;
            func_8021DF60_5D9430(arg0,AMT,255,255,255);
            AMT=255;
            STATE++;
        }
        break;
    case 3:
        if (AMT-8 > 0) AMT-=8;
        else { AMT=0;
            STATE++; }
        func_8021E098_5D9568(arg0,AMT,255,255,255);
        break;
    }
}
