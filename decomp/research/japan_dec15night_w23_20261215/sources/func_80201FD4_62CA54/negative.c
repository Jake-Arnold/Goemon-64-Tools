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

s32 func_8000F198_FD98(s32, u8 *, u8 *, f32);
void func_80034E8C_35A8C(void (*)(void));
s32 func_801D8738_6031B8(u8 *, f32);
s32 func_801D8838_6032B8(u8 *, f32, f32);
void func_801DB86C_6062EC(u8 *);
void func_802057B8_630238(void);
extern u8 *D_80214600_63F080;
extern void func_80201D68_62C7E8(void);
extern void func_80202114_62CB94(void);

void func_80201FD4_62CA54(u8 *arg0, u8 *arg1) {
    func_801D8738_6031B8(arg1, 30.0f);
    if (func_801D8838_6032B8(arg1, 30.0f, 1.0f) != 0) {
        func_8000F198_FD98(0x249, D_80214600_63F080 + 0xA0, arg1, 1500.0f);
    }
    if ((--FIELD(arg0, s32 *, 0x80) < 0) && (func_801DB86C_6062EC(arg0), --FIELD(arg0, s32 *, 0x7C) < 0)) {
        if (--FIELD(arg0, s32 *, 0x90) != 0) {
            FIELD(arg0, s32 *, 0xD8) = 1;
            FIELD(arg0, f32 *, 0x70) = (f32) (-FIELD(arg0, f32 *, 0x70) * 3.0f);
            FIELD(arg0, f32 *, 0x74) = 0.0f;
            FIELD(arg0, f32 *, 0x78) = (f32) (-FIELD(arg0, f32 *, 0x78) * 3.0f);
            func_802057B8_630238();
            func_80034E8C_35A8C(&func_80201D68_62C7E8);
            return;
        }
        if (FIELD(arg1, f32 *, 8) > 0.0f) {
            FIELD(arg0, f32 *, 0x70) = -4.0f;
        } else {
            FIELD(arg0, f32 *, 0x70) = 4.0f;
        }
        FIELD(arg0, f32 *, 0x74) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = 0.0f;
        func_80034E8C_35A8C(&func_80202114_62CB94);
    }
}
