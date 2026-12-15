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
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

f32 func_8000ED00_F900(u8 *, u8 *);
void func_8003521C_35E1C(void (*)(void));
s32 func_801D3018_5FE3F8(u8 *, f32);
void func_801D614C_60152C(u8 *);
s32 func_801FDF50_629330(u8 *);
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF40_63A320;
extern void func_801FDD84_629164(void);

void func_801FDC84_629064(u8 *arg0, u8 *arg1) {
    f32 magnitude;

    func_801D3018_5FE3F8(arg1, 80.0f);
    func_801D614C_60152C(arg0);
    if (func_8000ED00_F900(FIELD(D_8020EED0_63A2B0, u8 **, 0x1CC), arg0) <= 190.0f) {
        if (FIELD(arg0, f32 *, 0x70) < 0.0f) {
            magnitude = -FIELD(arg0, f32 *, 0x70);
        } else {
            magnitude = FIELD(arg0, f32 *, 0x70);
        }
        FIELD(arg0, f32 *, 0x70) = (FIELD(arg0, f32 *, 0x70) / magnitude) * (FIELD(arg0, f32 *, 0x78) < 0.0f ? -FIELD(arg0, f32 *, 0x78) : FIELD(arg0, f32 *, 0x78));
        if (FIELD(arg0, f32 *, 0x70) < 0.0f) {
            FIELD(arg0, f32 *, 0x78) = (f32) -(-FIELD(arg0, f32 *, 0x70));
        } else {
            FIELD(arg0, f32 *, 0x78) = (f32) -FIELD(arg0, f32 *, 0x70);
        }
        FIELD(D_8020EF40_63A320, s8 *, 0x815) = 1;
        func_8003521C_35E1C(&func_801FDD84_629164);
    }
    func_801FDF50_629330(arg0);
}
