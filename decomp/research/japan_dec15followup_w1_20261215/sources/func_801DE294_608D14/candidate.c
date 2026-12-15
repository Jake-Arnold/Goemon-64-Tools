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

s32 func_80034E8C_35A8C(void (*)(void));
s32 func_801D8DDC_60385C(u8 *);
s32 func_801DE528_608FA8(u8 *, u8 *);
s32 func_801DE640_6090C0(u8 *, u8 *);
s32 func_801DE750_6091D0(u8 *);
extern void func_801DE3A4_608E24(void);
extern void func_801DE4D8_608F58(void);

void func_801DE294_608D14(u8 *arg0, u8 *arg1) {
    s32 reserve[2];
    void (*sp24)(void);
    u8 *temp_a1;

    FIELD(arg1, f32 *, 0x28) = (f32) (FIELD(arg0, f32 *, 0x90) + FIELD(arg1, f32 *, 0x28));
    if (FIELD(arg1, f32 *, 0x28) > 1.0f) {
        FIELD(arg1, f32 *, 0x28) = 1.0f;
        func_80034E8C_35A8C(&func_801DE3A4_608E24);
    }
    temp_a1 = FIELD(arg0, u8 **, 0x34);
    if (temp_a1 != NULL) {
        if (FIELD(arg0, u8 *, 0x4C) == 0x3D) {
            if (FIELD(temp_a1, s32 *, 0x64) & 0x200) {
                sp24 = &func_801DE3A4_608E24;
                func_801DE528_608FA8(arg0, FIELD(arg0, u8 **, 0x34));
                FIELD(arg0, s8 *, 0x30) = 0;
                FIELD(arg0, s32 *, 0x98) = 3;
                func_801D8DDC_60385C(arg0);
                func_80034E8C_35A8C(sp24);
            } else {
                func_801DE528_608FA8(arg0, FIELD(arg0, u8 **, 0x34));
                func_80034E8C_35A8C(&func_801DE4D8_608F58);
            }
        } else {
            sp24 = &func_801DE3A4_608E24;
            func_801DE640_6090C0(arg0, FIELD(arg0, u8 **, 0x34));
            FIELD(arg0, s8 *, 0x30) = 0;
            FIELD(arg0, s32 *, 0x98) = 3;
            func_801D8DDC_60385C(arg0);
            func_80034E8C_35A8C(sp24);
        }
    }
    func_801DE750_6091D0(arg0);
}
