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
s32 func_800377C4_383C4();
s32 osMotorStart();
s32 osMotorStop();
extern u8 D_8016C9E0_16D5E0[];
extern u8 D_801732D0_173ED0[];

s32 func_80037920_38520(s32 arg0, s32 arg1) {

    s32 var_a0;
    if (arg1) {
        FIELD(D_801732D0_173ED0 + (arg0 << 5), s32 *, 0x14) = osMotorStart((arg0 * 0x68) + D_8016C9E0_16D5E0);
    } else {
        FIELD(D_801732D0_173ED0 + (arg0 << 5), s32 *, 0x10) = osMotorStop((arg0 * 0x68) + D_8016C9E0_16D5E0);
    }
    var_a0 = FIELD(D_801732D0_173ED0 + (arg0 << 5), volatile s32 *, 0x10);
    if (var_a0 == 0) {
        FIELD(D_801732D0_173ED0 + (arg0 << 5), s32 *, 0xC) = 0;
        var_a0 = FIELD(D_801732D0_173ED0 + (arg0 << 5), volatile s32 *, 0x10);
    } else if (var_a0 == 4) {
        if (++FIELD(D_801732D0_173ED0 + (arg0 << 5), s32 *, 0xC) >= 5) {
            FIELD(D_801732D0_173ED0 + (arg0 << 5), s32 *, 0xC) = 0;
            func_800377C4_383C4(arg0);
        }
        var_a0 = FIELD(D_801732D0_173ED0 + (arg0 << 5), volatile s32 *, 0x10);
    }
    return var_a0;
}
