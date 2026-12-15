typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

void func_80034E8C_35A8C(void (*)(void));
s32 func_8003EE44_3FA44(u8 *,u8 *);
s32 func_801E3234_60DCB4(f32,s32,s32);
void func_801F3D88_61E808(u8 *);
extern u8 D_3ADE4[];
extern f32 D_802145D8_63F058;
extern u8 *D_80214600_63F080;
extern void func_8020E624_6390A4(void);
extern u8 *g_system_ptr;

void func_8020E46C_638EEC(u8 *arg0, u8 *arg1) {
    u8 *sp1C;
    u8 sp1B;

    sp1B = 0;
    sp1C = D_80214600_63F080 + 0xA0;
    func_801F3D88_61E808(arg0);
    if (*(g_system_ptr+(u32)D_3ADE4) == 5) {
        if (func_8003EE44_3FA44(arg0, sp1C) == 0) {
            sp1B = 1;
        }
    } else {
        if (--FIELD(arg0, s32 *, 0x80) <= 0) {
            sp1B = 1;
        }
    }
    if (sp1B != 0) {
        if (--FIELD(arg0, s32 *, 0x7C) <= 0) {
            FIELD(arg0, f32 *, 0x90) = (f32) ((f64) FIELD(arg0, f32 *, 0x90) + 1.5);
            if (FIELD(arg0, f32 *, 0x90) >= -250.0f) {
                FIELD(arg0, f32 *, 0x90) = -250.0f;
            }
            FIELD(sp1C, f32 *, 8) = FIELD(arg0, f32 *, 0x90);
            FIELD(arg0, f32 *, 0x94) = (f32) ((f64) FIELD(arg0, f32 *, 0x94) + 1.0625);
            if (FIELD(arg0, f32 *, 0x94) >= 85.0f) {
                FIELD(arg0, f32 *, 0x94) = 85.0f;
            }
            FIELD(sp1C, f32 *, 0xC) = FIELD(arg0, f32 *, 0x94);
            FIELD(arg0, f32 *, 0x98) = (f32) ((f64) FIELD(arg0, f32 *, 0x98) + 0.75);
            if (FIELD(arg0, f32 *, 0x98) >= -10.0f) {
                FIELD(arg0, f32 *, 0x98) = -10.0f;
            }
            FIELD(sp1C, f32 *, 4) = FIELD(arg0, f32 *, 0x98);
        }
        if (FIELD(arg0, s32 *, 0x7C) == -0x55) {
            func_801E3234_60DCB4(D_802145D8_63F058, 0, 0xBB9);
            func_80034E8C_35A8C(&func_8020E624_6390A4);
        }
    }
}
