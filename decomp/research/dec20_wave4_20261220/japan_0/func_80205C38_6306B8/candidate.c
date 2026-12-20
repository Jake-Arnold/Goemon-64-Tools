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

s32 func_8000DB80_E780(void);
void func_80034E8C_35A8C(void *);
void func_801DB72C_6061AC(void *);
s32 func_801DBA50_6064D0(void *, f32);
s32 func_801DBB3C_6065BC(void *, f32);
struct A;
void func_80206078_630AF8(struct A *);
s32 func_802097AC_63422C(u8 *);
extern u8 *D_JP_BSS_func_80214670_5CFC00;
extern void func_802062D4_630D54(s32, s32);

void func_80205C38_6306B8(u8 *arg0, u8 *arg1) {
    FIELD(D_JP_BSS_func_80214670_5CFC00, s8 *, 5) = 0;
    FIELD(D_JP_BSS_func_80214670_5CFC00, s8 *, 7) = 0;
    if ((s32) FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x12) <= 0) {
        func_80034E8C_35A8C((void *)&func_802062D4_630D54);
    }
    func_80206078_630AF8((struct A *)arg0);
    if (FIELD(arg1, f32 *, 8) > 400.0f) {
        FIELD(arg0, f32 *, 0x70) = -1.0f;
    } else if (FIELD(arg1, f32 *, 8) < -400.0f) {
        FIELD(arg0, f32 *, 0x70) = 1.0f;
    } else {
        if ((f64) (FIELD(arg0, f32 *, 0x70) < 0.0f ? -FIELD(arg0, f32 *, 0x70) : FIELD(arg0, f32 *, 0x70)) != 1.0) {
            FIELD(arg0, f32 *, 0x70) = func_8000DB80_E780() ? -1.0 : 1.0;
        }
    }
    func_801DB72C_6061AC(arg0);
    FIELD(arg0, f32 *, 0x74) = 1.0f;
    func_801DBA50_6064D0(arg0, -260.0f);
    FIELD(arg0, f32 *, 0x78) = 1.0f;
    func_801DBB3C_6065BC(arg0, -1000.0f);
    func_802097AC_63422C(arg0);
}
