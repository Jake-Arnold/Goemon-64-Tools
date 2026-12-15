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
extern int func_80222CD0_5DE260(void *, int, int, int, s32);
#define func_80222CD0_5DE260 ((int (*)(void *, int, int, int, s32))func_80222CD0_5DE260)
extern int func_80222E08_5DE398(void *, int, int, int, s32);
#define func_80222E08_5DE398 ((int (*)(void *, int, int, int, s32))func_80222E08_5DE398)
extern void *D_80201514_5BD4E4;

void func_080049BC_6F221C(void *arg0, int arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
#define STATE FIELD(arg0,u8 *,0xDC)
#define AMT FIELD(arg0,u8 *,0xD0)
    if (STATE == 0 && FIELD(D_80201514_5BD4E4,u8 *,0x4C) == 30) STATE=1;
    switch((u32)STATE) {
    case 1:
        if (AMT+16 < 255) AMT+=16;
        else { AMT=255; STATE++; }
        func_80222CD0_5DE260(arg0,AMT,255,255,255);
        break;
    case 2:
        if (AMT-16 > 0) {
            AMT-=16;
            func_80222CD0_5DE260(arg0,AMT,255,255,255);
        } else {
            AMT=0;
            func_80222CD0_5DE260(arg0,AMT,255,255,255);
            AMT=255;
            STATE++;
        }
        break;
    case 3:
        if (AMT-8 > 0) AMT-=8;
        else { AMT=0;
            STATE++; }
        func_80222E08_5DE398(arg0,AMT,255,255,255);
        break;
    }
}
