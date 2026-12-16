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
void func_8001D694_1E294(u16 *, f32 *, s32, s32, s32);
s32 func_8002A0D8_2ACD8(s32 *, f32, f32, f32, f32, f32, f32);
void func_80034E8C_35A8C(void *);
s32 func_801EE5C4_5AA594(void *);
s32 func_801EE878_5AA848(u8 *, void *);
void func_801EEA8C_5AAA5C(u8 *, u8 *, s32);
extern void func_801EE67C_5AA64C(u8 *,u8 *);

void func_801EE42C_5AA3FC(u8 *arg0, u8 *arg1) {
    s32 padNew[2];
    struct {s32 a[17];} out;

    if (FIELD(arg0, u16 *, 0x62) != 0) {
        func_8002A0D8_2ACD8(out.a, FIELD(arg1, f32 *, 8), FIELD(arg1, f32 *, 0xC), FIELD(arg1, f32 *, 0x10), FIELD(arg0, f32 *, 0x9C), FIELD(arg0, f32 *, 0xA0), FIELD(arg0, f32 *, 0xA4));
    } else {
        FIELD(out.a, s16 *, 0x38) = 0;
    }
    FIELD(arg0, u16 *, 0x62)++;
    if ((FIELD(arg0, u16 *, 0x62) >= 0x79) || (FIELD(FIELD(arg0, u8 **, 0x5C), u8 *, 0x60) != 0)) {
        FIELD(arg0, s8 *, 0x65) = 1;
        return;
    }
    if ((FIELD(arg0, s32 *, 0x34) != 0) || (FIELD(out.a, s16 *, 0x38) == 0x7FFF)) {
        if (FIELD(out.a, s16 *, 0x38) == 0x7FFF) {
            FIELD(arg1, f32 *, 8) = (f32) (FIELD(out.a, f32 *, 0x18) + FIELD(arg1, f32 *, 8));
            FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(out.a, f32 *, 0x1C) + FIELD(arg1, f32 *, 0xC));
            FIELD(arg1, f32 *, 0x10) = (f32) (FIELD(out.a, f32 *, 0x20) + FIELD(arg1, f32 *, 0x10));
        }
        func_801EE5C4_5AA594(arg0);
        func_80034E8C_35A8C(&func_801EE67C_5AA64C);
        FIELD(arg0, u8 *, 0x60) = (u8) (FIELD(arg0, u8 *, 0x60) + 1);
        FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFD);
        return;
    }
    FIELD(arg1, f32 *, 8) = (f32) (FIELD(arg0, f32 *, 0x6C) + FIELD(arg1, f32 *, 8));
    FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(arg0, f32 *, 0x70) + FIELD(arg1, f32 *, 0xC));
    FIELD(arg1, f32 *, 0x10) = (f32) (FIELD(arg0, f32 *, 0x74) + FIELD(arg1, f32 *, 0x10));
    FIELD(arg0, u16 *, 0xA8) = (FIELD(arg0, u16 *, 0xA8) + 0x80) & 0x3FF;
    func_8001D694_1E294((u16 *)(arg1 + 0x14), (f32 *)(arg0 + 0x9C), 0, FIELD(arg0, u16 *, 0xA8), 0);
    func_801EEA8C_5AAA5C(arg0, arg1, 0);
    func_801EE878_5AA848(arg0, arg1);
}
