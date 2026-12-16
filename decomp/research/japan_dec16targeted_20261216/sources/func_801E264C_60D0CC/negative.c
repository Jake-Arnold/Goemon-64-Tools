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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

M2C_UNK func_80034E8C_35A8C(void (*)(void *, s32));
s32 func_801E2AD0_60D550();
void func_801E2B18_60D598(u8 *);
extern u8 *D_80214600_63F080;
extern void func_801E27A0_60D220(void *, s32);

void func_801E264C_60D0CC(u8 *arg0, M2C_UNK arg1) {
    u32 frame[2];
    u8 *sp1C;
    u8 sp1B;
    u32 pad[2];

    sp1C = D_80214600_63F080 + 0x144;
    sp1B = 0;
    if (func_801E2AD0_60D550() != 0) {
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) - 1.0f);
    if (M2C_FIELD(arg0, s32 *, 0xA0) <= 0) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        sp1B = 1;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (M2C_FIELD(arg0, f32 *, 0x9C) + 5.0f);
    if (M2C_FIELD(arg0, f32 *, 0x9C) >= 40.0f) {
        M2C_FIELD(arg0, f32 *, 0x9C) = 40.0f;
        sp1B++;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        M2C_FIELD(arg0, f32 *, 0x98) = (f32) (M2C_FIELD(arg0, f32 *, 0x98) + 5.0f);
        if (M2C_FIELD(arg0, f32 *, 0x98) >= 40.0f) {
            M2C_FIELD(arg0, f32 *, 0x98) = 40.0f;
            sp1B++;
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x98) = (f32) (M2C_FIELD(arg0, f32 *, 0x98) - 5.0f);
        if (M2C_FIELD(arg0, f32 *, 0x98) <= -40.0f) {
            M2C_FIELD(arg0, f32 *, 0x98) = -40.0f;
            sp1B++;
        }
    }
    func_801E2B18_60D598(arg0);
    if (sp1B == 3) {
        M2C_FIELD(sp1C, s8 *, 0xD) = 0;
        func_80034E8C_35A8C(&func_801E27A0_60D220);
    }
}
