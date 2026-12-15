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
f32 __cosf(f32);
f32 __sinf(f32);
s32 func_8001CCDC_1D8DC(u8 *, f32 *, s32, f32, f32);
s32 func_8001CF24_1DB24(f32 *);
s32 func_8001D694_1E294(u8 *, f32 *, s32, s32, s32);
s32 func_80034F5C_35B5C(void (*)(void));
s32 func_80038808_39408(s32);
s32 func_801D2C34_641124(void *);
s32 func_801D2D64_641254(void *);
s32 func_801D2EB0_6413A0(f32, void *);
s32 func_801D82C0_6467B0(void *);
s32 func_801DC0AC_64A59C(u8 *, void *);
s32 func_801E5598_653A88(s32);
extern s32 (*D_801EE284_65C774[])();
extern f64 D_801F4870_662D60;
extern f64 D_801F4878_662D68;
extern void func_801DB954_649E44(void);

void func_801DB214_649704(u8 *arg0, u8 *arg1) {
    u8 *data;
    s32 phase;
    f32 vec[3];

    u8 temp_v0;

    if (FIELD(arg0, s8 *, 0x74) < 0) {
        if (FIELD(arg0, s8 *, 0x9F) & 1) {
            FIELD(arg0, u8 *, 0x9C) = 0U;
            FIELD(arg0, u8 *, 0x9D) = 0U;
            func_80034F5C_35B5C(&func_801DB954_649E44);
            return;
        }
        temp_v0 = FIELD(arg0, u8 *, 0x9C);
        if (temp_v0 != 2) {
            FIELD(arg0, u8 *, 0x9D) = temp_v0;
            FIELD(arg0, u8 *, 0x9C) = 2U;
            FIELD(arg0, s8 *, 0xA0) = 0;
            FIELD(arg0, s8 *, 0xA1) = 0;
            func_80038808_39408(0x24F);
        }
    }
    D_801EE284_65C774[FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    FIELD(arg0, f32 *, 0x64) = (f32) ((f64) FIELD(arg0, f32 *, 0x64) + 10.0);
    if (func_801D2C34_641124(arg0) != 0) {
        data = FIELD(arg0, u8 **, 0xEC);
        if ((f64) FIELD(arg0, f32 *, 0x64) < (f64) FIELD(data, f32 *, 0x320) * 10.0) {
        func_801E5598_653A88(FIELD(arg0, s32 *, 0xC4));
        func_801E5598_653A88(FIELD(arg0, s32 *, 0xC8));
        func_801D82C0_6467B0(arg0);
        return;
    }
    }
    func_801D2D64_641254(arg0);
    vec[0] = (f32) FIELD(arg0, s16 *, 0xB8);
    vec[0] *= __sinf((f32) (((u32)FIELD(arg0, u16 *, 0xBC) * D_801F4870_662D60) / (f64)512));
    vec[1] = (f32) FIELD(arg0, s16 *, 0xB8);
    vec[1] *= __cosf((f32) (((u32)FIELD(arg0, u16 *, 0xBC) * D_801F4878_662D68) / (f64)512));
    vec[2] = 1600.0f;
    func_8001CF24_1DB24(&vec[0]);
    phase = func_8001CCDC_1D8DC(arg1, &vec[0], FIELD(arg1, s32 *, 8), FIELD(arg1, f32 *, 0xC) - 1600.0f, FIELD(arg1, f32 *, 0x10));
    func_8001D694_1E294(arg1 + 0x14, &vec[0], 0, (u16)((phase + FIELD(arg0, u16 *, 0xC0)) & 0x3FF), 0);
    func_801D2EB0_6413A0(FIELD(arg0, f32 *, 0x64), arg0);
    if (FIELD(arg0, s8 *, 0x9F) & 2) {
        func_801DC0AC_64A59C(arg0, arg1);
    }
}
