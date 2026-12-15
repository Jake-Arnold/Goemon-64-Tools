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
extern s32 func_80034E8C_35A8C(void *);
#define call_func_80034E8C_35A8C ((s32 (*)(void *))func_80034E8C_35A8C)
s32 func_8021D2B8_5D8848(u8 *);
extern u8 D_80162420_163020;

s32 func_8021D0C0_5D8650(u8 *arg0) {
    void *temp_a0_2;
    s32 temp_v0;
    s32 var_a1;
    u8 *temp_a0;

    var_a1 = 1;
    if (FIELD(arg0, s32 *, 0x68) & 0x40000) {
        FIELD(arg0, s32 *, 0x68) = FIELD(arg0, s32 *, 0x68) & ~0x80;
        FIELD(arg0, u8 *, 0x8D)--;
        if (FIELD(arg0, u8 *, 0x8D) >= 0xF1) {
            FIELD(arg0, u8 *, 0x8D) = 0;
        }
    } else {
        temp_v0 = FIELD(arg0, s32 *, 0x60);
        if (!(temp_v0 & 0x200000) || !(FIELD(arg0, s32 *, 0x68) & 0x80)) {
            return 0;
        }
        temp_a0 = FIELD(arg0, u8 **, 0x38);
        if (temp_a0 == 0) {
            return 0;
        }
        FIELD(arg0, s32 *, 0x68) &= ~0x80;
        if (temp_v0 & 0x400000) {
            FIELD(arg0, s32 *, 0x68) |= 1;
            return 0;
        }
        if (FIELD(arg0, s32 *, 0x68) & 1) {
            return 0;
        }
        if ((FIELD(temp_a0, u8 *, 0x4C) != 0x15) && (FIELD(temp_a0, u8 *, 0x4C) != 0x1F)) {
            if (FIELD(temp_a0, u8 *, 0x4C) == 0x1B) {
                var_a1 = 3;
            } else if (FIELD(temp_a0, u8 *, 0x4C) == 0x16) {
                var_a1 = 2;
            } else if (FIELD(temp_a0, u8 *, 0x4C) == 0x23) {
                var_a1 = 2;
            } else if (FIELD(temp_a0, u8 *, 0x4C) == 0x17) {
                var_a1 = 4;
            } else if (FIELD(temp_a0, u8 *, 0x4C) == 0x24) {
                var_a1 = 4;
            } else if (FIELD(temp_a0, u8 *, 0x4C) == 0x22) {
                var_a1 = 8;
            }
        }
        FIELD(arg0, u8 *, 0x8D) -= var_a1;
        if (FIELD(arg0, u8 *, 0x8D) >= 0xF1) {
            FIELD(arg0, u8 *, 0x8D) = 0;
        }
    }
    if (FIELD(arg0, u8 *, 0x8D) != 0) {
        temp_a0_2 = FIELD(arg0, void **, 0x90);
        FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) | 1);
        if (temp_a0_2 != 0) {
            call_func_80034E8C_35A8C(temp_a0_2);
            FIELD(arg0, s32 (**)(u8 *, s32), 0xC)(arg0, FIELD(arg0, s32 *, 0x18));
        } else {
            FIELD(arg0, s8 *, 0x8C) = 0x3D;
        }
        return 0;
    }
    if (FIELD(arg0, u8 *, 0x8D) == 0) {
        FIELD(&D_80162420_163020, u8 *, 0x138) = (u8) (FIELD(&D_80162420_163020, u8 *, 0x138) + 1);
        return func_8021D2B8_5D8848(arg0);
    }
    return 0;
}
