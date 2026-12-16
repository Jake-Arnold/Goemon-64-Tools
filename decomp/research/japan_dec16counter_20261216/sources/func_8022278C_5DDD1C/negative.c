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
f32 func_80003D40_4940(u16);
f32 func_80003DD0_49D0(u16);
s32 func_80029A88_2A688(f32, f32, f32);
u16 func_8021FB40_5DB0D0(f32, f32);
void func_802214B4_5DCA44(u8 *);
extern u8 D_80162420_163020[];
extern f64 D_8023F450_5FA9E0;

s32 func_8022278C_5DDD1C(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4) {
    u16 sp26;
    f32 sp20;
    f32 temp_f2;
    f32 positionX,positionY,positionZ;
    s32 var_v0;

    u8 *temp_s1;

    temp_s1 = FIELD(arg0, u8 **, 0x18);
    sp26 = func_8021FB40_5DB0D0(FIELD(arg0, f32 *, 0x78), FIELD(arg0, f32 *, 0x80));
    sp20 = func_80003D40_4940(sp26) * arg1;
    temp_f2 = func_80003DD0_49D0(sp26) * arg1;
    positionX = FIELD(temp_s1, f32 *, 8) + sp20;
    positionY = FIELD(temp_s1, f32 *, 0xC) + arg2 * 0.5 + arg3;
    positionZ = FIELD(temp_s1, f32 *, 0x10) + temp_f2;
    if (func_80029A88_2A688(positionX, positionY, positionZ) == 0x7FFE) {
        FIELD(arg0, f32 *, 0x78) = (f32) -FIELD(arg0, f32 *, 0x78);
        FIELD(arg0, f32 *, 0x80) = (f32) -FIELD(arg0, f32 *, 0x80);
    }
    var_v0 = 0;
    if (arg4 == 1) {

        if (FIELD(arg0, f32 *, 0x7C) <= 0.0f) {
            positionX = FIELD(temp_s1, f32 *, 8) + (FIELD(arg0, f32 *, 0x78) * 2);
            if (func_80029A88_2A688(positionX, FIELD(temp_s1, f32 *, 0xC) + (FIELD(arg0, f32 *, 0x7C) * 2), FIELD(temp_s1, f32 *, 0x10) + (FIELD(arg0, f32 *, 0x80) * 2)) != 0) {
                FIELD(D_80162420_163020, u16 *, 0x136) = (u16) (FIELD(D_80162420_163020, u16 *, 0x136) | 1);
                FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) | 0x02000000);
                func_802214B4_5DCA44(arg0);
                FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg0, f32 *, 0x7C) * D_8023F450_5FA9E0);
                if ((f64) FIELD(arg0, f32 *, 0x7C) < 0.5) {
                    FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0xFF7FFDFF);
                    FIELD(arg0, f32 *, 0x7C) = 0.0f;
                    return 3;
                }
                return 2;
            }
        }
        var_v0 = 1;

        return var_v0;
    }
    return var_v0;
}
