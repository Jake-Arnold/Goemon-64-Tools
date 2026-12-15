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

M2C_UNK func_8003521C_35E1C(void (*)(void));
s32 func_801DD394_608774();
M2C_UNK func_801DD3DC_6087BC(u8 *);
extern u8 *D_8020EED0_63A2B0;
extern void func_801DD06C_60844C(void);

void func_801DCF18_6082F8(u8 *arg0, M2C_UNK arg1) {
    u32 frame[2];
    u8 *sp1C;
    u8 sp1B;
    u32 pad[2];

    sp1C = D_8020EED0_63A2B0 + 0x144;
    sp1B = 0;
    if (func_801DD394_608774() != 0) {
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
    func_801DD3DC_6087BC(arg0);
    if (sp1B == 3) {
        M2C_FIELD(sp1C, s8 *, 0xD) = 0;
        func_8003521C_35E1C(&func_801DD06C_60844C);
    }
}
