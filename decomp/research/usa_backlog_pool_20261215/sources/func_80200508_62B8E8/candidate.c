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

s32 func_8000DDC0_E9C0(void);
void func_8003521C_35E1C(void (*)(void));
void func_801D600C_6013EC(u8 *);
s32 func_801D6330_601710(u8 *, f32);
s32 func_801D641C_6017FC(u8 *, f32);
s32 func_80200948_62BD28(u8 *);
s32 func_8020407C_62F45C(u8 *);
extern u8 *D_8020EF40_63A320;
extern void func_80200BA4_62BF84(void);

void func_80200508_62B8E8(u8 *arg0, u8 *arg1) {
    FIELD(D_8020EF40_63A320, s8 *, 5) = 0;
    FIELD(D_8020EF40_63A320, s8 *, 7) = 0;
    if ((s32) FIELD(D_8020EF40_63A320, u8 *, 0x12) <= 0) {
        func_8003521C_35E1C(&func_80200BA4_62BF84);
    }
    func_80200948_62BD28(arg0);
    if (FIELD(arg1, f32 *, 8) > 400.0f) {
        FIELD(arg0, f32 *, 0x70) = -1.0f;
    } else if (FIELD(arg1, f32 *, 8) < -400.0f) {
        FIELD(arg0, f32 *, 0x70) = 1.0f;
    } else {
        if ((f64) (FIELD(arg0, f32 *, 0x70) < 0.0f ? -FIELD(arg0, f32 *, 0x70) : FIELD(arg0, f32 *, 0x70)) != 1.0) {
            FIELD(arg0, f32 *, 0x70) = func_8000DDC0_E9C0() ? -1.0 : 1.0;
        }
    }
    func_801D600C_6013EC(arg0);
    FIELD(arg0, f32 *, 0x74) = 1.0f;
    func_801D6330_601710(arg0, -260.0f);
    FIELD(arg0, f32 *, 0x78) = 1.0f;
    func_801D641C_6017FC(arg0, -1000.0f);
    func_8020407C_62F45C(arg0);
}
