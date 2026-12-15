typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

void func_80034E8C_35A8C(void (*)());
void func_8021BB68_5D70F8(u8 *, s32);
void func_80216CA0_5D2230();
extern f32 D_8023EC08_5FA198;

void func_80216BFC_5D218C(u8 *arg0, u8 *arg1) {
    u32 temp_v0;
    u8 status;

    temp_v0 = FIELD(arg0, u16 *, 0x8A);
    FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        FIELD(arg0, s16 *, 0x5E) = 0x7E;
        FIELD(arg0, s32 *, 0x60) = 0x220;
        FIELD(arg1, s16 *, 0x14) = 0;
        FIELD(arg1, s16 *, 0x16) = 0;
        FIELD(arg1, s16 *, 0x18) = 0;
        if (!((status = FIELD(arg0, u8 *, 0xD0)) & 1)) {
            FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(arg1, f32 *, 0xC) - 5.0f);
            status = FIELD(arg0, u8 *, 0xD0);
        }
        if (status & 2) {
            FIELD(arg1, s16 *, 0x14) = 0x200;
        }
        FIELD(arg0, u8 *, 0xD0) = 0xFAU;
        FIELD(arg0, f32 *, 0xD4) = (f32) D_8023EC08_5FA198;
        func_8021BB68_5D70F8(arg0, 8);
        func_80034E8C_35A8C(func_80216CA0_5D2230);
    }
}
