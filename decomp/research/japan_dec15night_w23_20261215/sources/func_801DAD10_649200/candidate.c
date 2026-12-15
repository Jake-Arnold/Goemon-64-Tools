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
void func_8000EC10_F810(s32, f32, f32, f32, s32);
void func_80034F5C_35B5C(void (*)(void));
s32 func_801D2C34_641124(void *);
s32 func_801D2D64_641254(void *);
s32 func_801D2EB0_6413A0(f32, void *);
s32 func_801D82C0_6467B0(void *);
extern void (*D_801EE250_65C740[])();
extern void func_801DAF50_649440(void);

void func_801DAD10_649200(u8 *arg0, s32 arg1) {

    s32 temp_v0;

    if (FIELD(arg0, s8 *, 0x74) < 0) {
        FIELD(arg0, u8 *, 0x9C) = 0U;
        FIELD(arg0, s8 *, 0x9D) = 0;
        func_80034F5C_35B5C(&func_801DAF50_649440);
        return;
    }
    temp_v0 = FIELD(arg0, s16 *, 0xAC);
    func_8000EC10_F810(arg1, 0.0f, (f32) FIELD(arg0, s32 *, 0xA0), (f32) FIELD(arg0, s32 *, 0xA4), (s32) temp_v0);
    temp_v0 += 0x30;
    FIELD(arg0, s16 *, 0xAC) = temp_v0 & 0x3FF;
    D_801EE250_65C740[FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801D2C34_641124(arg0) != 0) {
        func_801D82C0_6467B0(arg0);
        return;
    }
    func_801D2D64_641254(arg0);
    func_801D2EB0_6413A0(FIELD(arg0, f32 *, 0x64), arg0);
}
