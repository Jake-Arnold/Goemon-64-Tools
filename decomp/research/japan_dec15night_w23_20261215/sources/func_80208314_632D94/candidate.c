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

void func_802096B8_634138(u8 *);
extern f64 D_80214408_63EE88;
extern f64 D_80214410_63EE90;
/* The stock File 13 reference uses the File 12 symbol for the
   overlaid BSS slot at the same VMA (D_JP_BSS_func_80214670_5CFC00).
   Preserve the supplied symbol as a function, not a data declaration. */
extern void func_80214670_5CFC00(void);
#define FILE13_STATE (*(u8 **)(unsigned int)&func_80214670_5CFC00)

void func_80208314_632D94(u8 *arg0, s32 arg1) {
    f64 base;
    func_802096B8_634138(arg0);
    base = D_80214408_63EE88;
    if (base == (f64) FIELD(arg0, f32 *, 0xBC)) {
        FIELD(FILE13_STATE, u8 *, 6) = (u8) (FIELD(FILE13_STATE, u8 *, 6) | 2);
    } else {
        FIELD(FILE13_STATE, u8 *, 6) = (u8) (FIELD(FILE13_STATE, u8 *, 6) & 1);
    }
    if (FIELD(FILE13_STATE, u8 *, 5) != 0) {
        FIELD(arg0, f32 *, 0xBC) = (f32) (FIELD(arg0, f32 *, 0xBC) - 1.0f);
        if ((f64) FIELD(arg0, f32 *, 0xBC) <= D_80214410_63EE90) {
            FIELD(arg0, f32 *, 0xBC) = -270.0f;
        }
    } else {
        FIELD(arg0, f32 *, 0xBC) = (f32) (FIELD(arg0, f32 *, 0xBC) + 1.0f);
        if (base <= (f64) FIELD(arg0, f32 *, 0xBC)) {
            FIELD(arg0, f32 *, 0xBC) = -174.0f;
        }
    }
}
