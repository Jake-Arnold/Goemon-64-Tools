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
void func_8000EE50_FA50(s32, f32, f32, f32, s32);
void func_800352EC_35EEC(void (*)(void));
s32 func_801CD504_63C354(void *);
s32 func_801CD634_63C484(void *);
s32 func_801CD780_63C5D0(f32, void *);
s32 func_801D2B90_6419E0(void *);
extern void (*D_801E8B20_657970[])();
extern void func_801D5820_644670(void);

void func_801D55E0_644430(u8 *arg0, s32 arg1) {

    s32 temp_v0;

    if (FIELD(arg0, s8 *, 0x74) < 0) {
        FIELD(arg0, u8 *, 0x9C) = 0U;
        FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(&func_801D5820_644670);
        return;
    }
    temp_v0 = FIELD(arg0, s16 *, 0xAC);
    func_8000EE50_FA50(arg1, 0.0f, (f32) FIELD(arg0, s32 *, 0xA0), (f32) FIELD(arg0, s32 *, 0xA4), (s32) temp_v0);
    temp_v0 += 0x30;
    FIELD(arg0, s16 *, 0xAC) = temp_v0 & 0x3FF;
    D_801E8B20_657970[FIELD(arg0, u8 *, 0x9C)](arg0, arg1);
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D2B90_6419E0(arg0);
        return;
    }
    func_801CD634_63C484(arg0);
    func_801CD780_63C5D0(FIELD(arg0, f32 *, 0x64), arg0);
}
