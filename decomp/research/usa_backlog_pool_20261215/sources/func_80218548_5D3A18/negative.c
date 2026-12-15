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
s32 func_8003521C_35E1C(void *);
s32 func_80038B98_39798(s32);
u8 *func_802171A8_5D2678(u8 *, u8 *, s32);
s32 func_80217F1C_5D33EC(u8 *, void *);
s32 func_802192B4_5D4784(s32);
extern u8 func_802130C8_5CE598;
extern u8 func_8021332C_5CE7FC;
extern u8 func_80213504_5CE9D4;
extern u8 func_802141AC_5CF67C;
extern u8 func_80214314_5CF7E4;

s32 func_80218548_5D3A18(u8 *arg0) {
    u8 *temp_a1;
    u8 *temp_v0_2;
    u8 *sp24;
    u8 *temp_v1_2;

    sp24 = FIELD(arg0, u8 **, 0x18);
    FIELD(arg0, s32 *, 0x68) |= 1;
    if (FIELD(arg0, s32 *, 0x68) & 0x40000) {
        if (!(FIELD(arg0, s32 *, 0x64) & 0x8000)) {
            if (func_802192B4_5D4784(0x3E8) >= 0x2BC) {
                func_802171A8_5D2678(arg0, &func_80214314_5CF7E4, 9);
            } else if (func_802192B4_5D4784(0x3E8) >= 0x321) {
                func_802171A8_5D2678(arg0, &func_802141AC_5CF67C, 9);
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

            if (func_802192B4_5D4784(0x3E8) < 0x1F4) {
                func_802171A8_5D2678(arg0, &func_802141AC_5CF67C, 9);
            }
        } else {

            if (func_802192B4_5D4784(0x3E8) >= 0x2BD) {
                func_802171A8_5D2678(arg0, &func_80214314_5CF7E4, 9);
            } else if (func_802192B4_5D4784(0x3E8) >= 0x321) {
                func_802171A8_5D2678(arg0, &func_802141AC_5CF67C, 9);
            }
        }
    }
    if ((FIELD(arg0, s32 *, 0x60) & 0x40000) && ((FIELD(temp_a1, u8 *, 0x4C) == 0x19) || (FIELD(temp_a1, u8 *, 0x4C) == 0x23) || (FIELD(temp_a1, u8 *, 0x4C) == 0x24) || (FIELD(temp_a1, u8 *, 0x4C) == 0x1A))) {
        func_80038B98_39798(0x222);
        temp_v0_2 = func_802171A8_5D2678(arg0, &func_802130C8_5CE598, 8);
        if (temp_v0_2 != 0) {
            temp_v1_2 = FIELD(temp_v0_2, u8 **, 0x18);
            FIELD(temp_v1_2, f32 *, 0x1C) = (f32) FIELD(sp24, f32 *, 0x1C);
            FIELD(temp_v1_2, f32 *, 0x20) = (f32) FIELD(sp24, f32 *, 0x20);
            FIELD(temp_v1_2, f32 *, 0x24) = (f32) FIELD(sp24, f32 *, 0x24);
            FIELD(temp_v0_2, u8 *, 0x8E) = (u8) FIELD(arg0, u8 *, 0x8E);
        }
        temp_v0_2 = func_802171A8_5D2678(arg0, &func_8021332C_5CE7FC, 8);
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
        func_8003521C_35E1C(&func_80213504_5CE9D4);
        return 0;
    }
    if (func_80217F1C_5D33EC(arg0, temp_a1) == 0xFFFF) {
        s32 *temp_a0 = FIELD(arg0, s32 **, 0x90);
        if (temp_a0 != 0) {
            ((s32 (*)(void *))func_8003521C_35E1C)(temp_a0);
            FIELD(arg0, s32 (**)(u8 *, void *), 0xC)(arg0, FIELD(arg0, u8 **, 0x18));
        }
        return 0;
    }
block_32:
    FIELD(arg0, volatile s32 *, 0x68) |= 2;
    return 1;
}
