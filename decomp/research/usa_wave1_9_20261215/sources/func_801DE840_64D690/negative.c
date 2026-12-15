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
s32 func_8001D14C_1DD4C(u8 *, f32 *, s32, s32, f32);
s32 func_8001D394_1DF94(f32 *);
s32 func_8001DB04_1E704(u8 *, f32 *, s32, s32, s32);
s32 func_801CD504_63C354(void *);
void func_801CD634_63C484(void *);
void func_801DBEB0_64AD00(void *);
extern s32 (*D_801ED870_65C6C0[])();
extern f64 D_801EF348_65E198;

void func_801DE840_64D690(u8 *arg0, u8 *arg1) {
    u8 *sp3C;
    u8 *temp_s0;
    f32 vec[3];

    if ((D_801ED870_65C6C0[FIELD(arg0, u8 *, 0x9C)](arg0, arg1) != 0) || (func_801CD504_63C354(arg0) != 0)) {
        func_801DBEB0_64AD00(arg0);
        return;
    }
    func_801CD634_63C484(arg0);
    sp3C = FIELD(arg0, u8 **, 0xEC);
    temp_s0 = FIELD(arg1, u8 **, 0);
    FIELD(temp_s0, f32 *, 0xC) = (f32) ((D_801EF348_65E198 * (f64) FIELD(arg1, f32 *, 0x20)) + (f64) FIELD(temp_s0, f32 *, 0xC));
    vec[1] = 0.0f;
    vec[2] = 0.0f;
    vec[0] = 1.0f;
    func_8001D394_1DF94(&vec[0]);
    func_8001DB04_1E704(temp_s0 + 0x14, &vec[0], 0, func_8001D14C_1DD4C(temp_s0, &vec[0], FIELD(sp3C, s32 *, 0x364), FIELD(sp3C, s32 *, 0x368), FIELD(sp3C, f32 *, 0x370)) & 0xFFFF, 0);
}
