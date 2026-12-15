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

#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000E2A4_EEA4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
extern u8 *D_80214600_63F080;

void func_801E8D44_6137C4(s32 arg0, u8 *arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    s32 gap0, gap1, gap2;
    u8 *temp_v0 = D_80214600_63F080 + 0xA0;

    sp44 = FIELD(temp_v0, f32 *, 0);
    sp40 = FIELD(temp_v0, f32 *, 4);
    sp3C = FIELD(temp_v0, f32 *, 8);
    func_8000E2A4_EEA4(230.0f, FIELD(temp_v0, f32 *, 0xC), FIELD(temp_v0, f32 *, 0x10), FIELD(temp_v0, f32 *, 0x14), &sp44, &sp40, &sp3C);
    if (FIELD(D_80214600_63F080, u8 *, 0x2C1) == 0) {
        if (sp40 <= -80.0f) {
            sp40 = -80.0f;
        }
        if (sp40 >= 80.0f) { sp40 = 80.0f; }
        FIELD(arg1, f32 *, 0x18) = (f32) (40.0f - sp40);
        if (sp44 <= -230.0f) {
            sp44 = -230.0f;
        }
        if (sp44 >= 230.0f) {
            sp44 = 230.0f;
        }
        FIELD(arg1, f32 *, 0x14) = 160.0f + sp44;
    } else {
        if (sp40 <= -40.0f) {
            sp40 = -40.0f;
        }
        if (sp40 >= 40.0f) {
            sp40 = 40.0f;
        }
        FIELD(arg1, f32 *, 0x18) = (f32) (40.0f - sp40);
        if (sp44 <= -160.0f) {
            sp44 = -160.0f;
        }
        if (sp44 >= 160.0f) {
            sp44 = 160.0f;
        }
        FIELD(arg1, f32 *, 0x14) = 160.0f + sp44;
    }
}
