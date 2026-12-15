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
u8 *func_80038B98_39798();
s32 func_801CDA88_63C8D8(void *, s32, f32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);
s32 func_801D2B90_6419E0();
s32 func_801DF9EC_64E83C(void *, s32, f32, s32, s32, f32, f32, f32, f32, f32, f32);
s32 func_801E8824_657674();

void func_801D4C88_643AD8(u8 *arg0, s32 arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;

    func_801CDA88_63C8D8(arg0, 0, 40.0f, 4, 0xCF, 0xA, 0, 0x80, FIELD(arg0, f32 *, 0x5C), FIELD(arg0, f32 *, 0x60), FIELD(arg0, f32 *, 0x64), 32.0f, 0, 0, 0xC0, 0x300);
    func_801DF9EC_64E83C(arg0, 0, 135.0f, 1, 0xC0, FIELD(arg0, f32 *, 0x5C), FIELD(arg0, f32 *, 0x60), FIELD(arg0, f32 *, 0x64), 0.0f, 0.0f, 0.0f);
    temp_v0 = FIELD(arg0, u8 **, 0xEC);
    if (!(FIELD(temp_v0, u16 *, 0xE2) & 1)) {
        if (FIELD(temp_v0, u16 *, 0xE4) == 0x298) {
            func_80038B98_39798(0x299);
            FIELD(FIELD(arg0, u8 **, 0xEC), u16 *, 0xE4) = 0x299U;
        } else {
            func_80038B98_39798(0x298);
            FIELD(FIELD(arg0, u8 **, 0xEC), u16 *, 0xE4) = 0x298U;
        }
        temp_v0_2 = FIELD(arg0, u8 **, 0xEC);
        FIELD(temp_v0_2, u16 *, 0xE2) = (u16) (FIELD(temp_v0_2, u16 *, 0xE2) | 1);
    }
    func_801E8824_657674(arg0, 5);
    func_801D2B90_6419E0(arg0);
}
