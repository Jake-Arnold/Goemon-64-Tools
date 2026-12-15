typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
s32 func_8001D14C_1DD4C(void *, f32 *, void *, f32 *, f32);
s32 func_8001D394_1DF94(f32 *);
s32 func_8001DB04_1E704(void *, f32 *, s32, s32, s32);
s32 func_800352EC_35EEC();
s32 func_801CD504_63C354();
s32 func_801CD634_63C484();
void func_801CD780_63C5D0(f32, void *);
s32 func_801DBEB0_64AD00();
void func_801DE840_64D690();
extern f64 D_801EF340_65E190;

void func_801DE71C_64D56C(u8 *arg0, u8 *arg1) {
    u8 *sp3C;
    u8 *temp_s1;
    f32 vec[3];

    if (FIELD(arg0, s8 *, 0x74) < 0) {
        FIELD(arg0, s8 *, 0x9C) = 0;
        FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(func_801DE840_64D690);
        return;
    }
    if (func_801CD504_63C354(arg0) != 0) {
        func_801DBEB0_64AD00(arg0);
        return;
    }
    func_801CD634_63C484(arg0);
    func_801CD780_63C5D0(FIELD(arg0, f32 *, 0x64), arg0);
    sp3C = FIELD(arg0, u8 **, 0xEC);
    temp_s1 = FIELD(arg1, u8 **, 0);
    FIELD(temp_s1, f32 *, 0xC) += D_801EF340_65E190 * FIELD(arg1, f32 *, 0x20);
    vec[1] = 0.0f;
    vec[2] = 0.0f;
    vec[0] = 1.0f;
    func_8001D394_1DF94(vec);
    func_8001DB04_1E704(temp_s1 + 0x14, vec, 0, func_8001D14C_1DD4C(temp_s1, vec, FIELD(sp3C, u8 **, 0x364), FIELD(sp3C, f32 **, 0x368), FIELD(sp3C, f32 *, 0x36C)) & 0xFFFF, 0);
    FIELD(temp_s1, s8 *, 5) = 10;
}
