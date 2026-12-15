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

void func_80203F88_62F368(u8 *);
extern f64 D_8020ECC8_63A0A8;
extern f64 D_8020ECD0_63A0B0;
extern u8 *D_8020EF40_63A320;

void func_80202904_62DCE4(u8 *arg0, s32 arg1) {
    f64 base;
    func_80203F88_62F368(arg0);
    base = D_8020ECC8_63A0A8;
    if (base == (f64) FIELD(arg0, f32 *, 0xBC)) {
        FIELD(D_8020EF40_63A320, u8 *, 6) = (u8) (FIELD(D_8020EF40_63A320, u8 *, 6) | 1);
    } else {
        FIELD(D_8020EF40_63A320, u8 *, 6) = (u8) (FIELD(D_8020EF40_63A320, u8 *, 6) & 2);
    }
    if (FIELD(D_8020EF40_63A320, u8 *, 5) != 0) {
        FIELD(arg0, f32 *, 0xBC) = (f32) (FIELD(arg0, f32 *, 0xBC) + 1.0f);
        if (D_8020ECD0_63A0B0 <= (f64) FIELD(arg0, f32 *, 0xBC)) {
            FIELD(arg0, f32 *, 0xBC) = 272.0f;
        }
    } else {
        FIELD(arg0, f32 *, 0xBC) = (f32) (FIELD(arg0, f32 *, 0xBC) - 1.0f);
        if ((f64) FIELD(arg0, f32 *, 0xBC) <= base) {
            FIELD(arg0, f32 *, 0xBC) = 174.0f;
        }
    }
}
