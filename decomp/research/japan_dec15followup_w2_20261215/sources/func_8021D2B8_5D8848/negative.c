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
s32 func_80034E8C_35A8C(void *);
s32 func_80038808_39408(s32);
u8 *func_8021BF18_5D74A8(u8 *, void (*)(void), s32);
s32 func_8021CC8C_5D821C(u8 *, void *);
s32 func_8021E024_5D95B4(s32);
extern void func_80217F14_5D34A4(void);
extern void func_8021817C_5D370C(void);
extern void func_80218354_5D38E4(void);
extern void func_80218F44_5D44D4(void);
extern void func_802190AC_5D463C(void);

s32 func_8021D2B8_5D8848(u8 *arg0) {
    u8 *temp_a1;
    u8 *temp_v0_2;
    u8 *sp24;
    u8 *temp_v1_2;

    sp24 = FIELD(arg0, u8 **, 0x18);
    FIELD(arg0, s32 *, 0x68) |= 1;
    if (FIELD(arg0, s32 *, 0x68) & 0x40000) {
        if (!(FIELD(arg0, s32 *, 0x64) & 0x8000)) {
            if (func_8021E024_5D95B4(0x3E8) >= 0x2BC) {
                func_8021BF18_5D74A8(arg0, &func_802190AC_5D463C, 9);
            } else if (func_8021E024_5D95B4(0x3E8) >= 0x321) {
                func_8021BF18_5D74A8(arg0, &func_80218F44_5D44D4, 9);
            }
        }
        goto block_32;
    }
    temp_a1 = FIELD(arg0, u8 **, 0x38);
    if (temp_a1 == 0) {
        return 0;
    }

    if (!(FIELD(arg0, s32 *, 0x64) & 0x8000)) {
        if (FIELD(temp_a1, u8 *, 0x4C) == 0x1D) {

            if (func_8021E024_5D95B4(0x3E8) < 0x1F4) {
                func_8021BF18_5D74A8(arg0, &func_80218F44_5D44D4, 9);
            }
        } else {

            if (func_8021E024_5D95B4(0x3E8) >= 0x2BD) {
                func_8021BF18_5D74A8(arg0, &func_802190AC_5D463C, 9);
            } else if (func_8021E024_5D95B4(0x3E8) >= 0x321) {
                func_8021BF18_5D74A8(arg0, &func_80218F44_5D44D4, 9);
            }
        }
    }
    if ((FIELD(arg0, s32 *, 0x60) & 0x40000) && ((FIELD(temp_a1, u8 *, 0x4C) == 0x19) || (FIELD(temp_a1, u8 *, 0x4C) == 0x23) || (FIELD(temp_a1, u8 *, 0x4C) == 0x24) || (FIELD(temp_a1, u8 *, 0x4C) == 0x1A))) {
        func_80038808_39408(0x222);
        temp_v0_2 = func_8021BF18_5D74A8(arg0, &func_80217F14_5D34A4, 8);
        if (temp_v0_2 != 0) {
            temp_v1_2 = FIELD(temp_v0_2, u8 **, 0x18);
            FIELD(temp_v1_2, f32 *, 0x1C) = (f32) FIELD(sp24, f32 *, 0x1C);
            FIELD(temp_v1_2, f32 *, 0x20) = (f32) FIELD(sp24, f32 *, 0x20);
            FIELD(temp_v1_2, f32 *, 0x24) = (f32) FIELD(sp24, f32 *, 0x24);
            FIELD(temp_v0_2, u8 *, 0x8E) = (u8) FIELD(arg0, u8 *, 0x8E);
        }
        temp_v0_2 = func_8021BF18_5D74A8(arg0, &func_8021817C_5D370C, 8);
        if (temp_v0_2 != 0) {
            temp_v1_2 = FIELD(temp_v0_2, u8 **, 0x18);
            FIELD(temp_v1_2, f32 *, 0x1C) = (f32) FIELD(sp24, f32 *, 0x1C);
            FIELD(temp_v1_2, f32 *, 0x20) = (f32) FIELD(sp24, f32 *, 0x20);
            FIELD(temp_v1_2, f32 *, 0x24) = (f32) FIELD(sp24, f32 *, 0x24);
            FIELD(temp_v0_2, u8 *, 0x8F) = (u8) FIELD(arg0, u8 *, 0x8F);
        }
        goto block_32;
    }
    if ((FIELD(arg0, s32 *, 0x60) & 0x20000) && (FIELD(temp_a1, u8 *, 0x4C) == 0x1B)) {
        func_80034E8C_35A8C((u8 *)&func_80218354_5D38E4);
        return 0;
    }
    if (func_8021CC8C_5D821C(arg0, temp_a1) == 0xFFFF) {
        s32 *temp_a0 = FIELD(arg0, s32 **, 0x90);
        if (temp_a0 != 0) {
            ((s32 (*)(void *))func_80034E8C_35A8C)(temp_a0);
            FIELD(arg0, s32 (**)(u8 *, void *), 0xC)(arg0, FIELD(arg0, u8 **, 0x18));
        }
        return 0;
    }
block_32:
    FIELD(arg0, volatile s32 *, 0x68) |= 2;
    return 1;
}
