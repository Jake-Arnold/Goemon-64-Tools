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
void func_800041DC_4DDC(s32,void *,s32,s32);
void func_80229C68_5E51F8(u8 *);
typedef struct Replay Replay;
u16 func_80229D70_5E5300(Replay *);
s32 sprintf(char *, const char *, ...);
extern u8 *g_system_ptr;
extern char D_8023F948_5FAED8[];
extern char D_8023F950_5FAEE0[];
extern s32 D_80240120_5FB6B0;
extern char D_80240130_5FB6C0[];

s32 func_80229FC0_5E5550(u8 *arg0) {
    if (D_80240120_5FB6B0 == 2) {
        return 0;
    }
    if (D_80240120_5FB6B0 == 0) {
        func_80229C68_5E51F8(arg0);
        sprintf(D_80240130_5FB6C0, D_8023F948_5FAED8, FIELD(arg0, u16 *, 0xEA));
        func_800041DC_4DDC(6, D_80240130_5FB6C0, 0x30, 0x30);
        FIELD(g_system_ptr + 0x38000, s16 *, 0x30F2) = (s16) (FIELD(g_system_ptr + 0x38000, u16 *, 0x307A) | FIELD(g_system_ptr + 0x38000, u16 *, 0x30AA));
        FIELD(g_system_ptr + 0x38000, s16 *, 0x30F4) = (s16) (FIELD(g_system_ptr + 0x38000, u16 *, 0x307C) | FIELD(g_system_ptr + 0x38000, u16 *, 0x30AC));
    }
    if (D_80240120_5FB6B0 == 1) {
        FIELD((g_system_ptr + (FIELD(arg0, u16 *, 0x9C) * 0x18)) + 0x38000, s16 *, 0x30F4) = func_80229D70_5E5300((Replay *)arg0);
        FIELD((g_system_ptr + (FIELD(arg0, u16 *, 0x9C) * 0x18)) + 0x38000, u16 *, 0x30F2) = (u16) FIELD(arg0, u16 *, 0xEA);
        sprintf(D_80240130_5FB6C0, D_8023F950_5FAEE0, FIELD(arg0, u16 *, 0xEA));
        func_800041DC_4DDC(5, D_80240130_5FB6C0, 0x30, 0x30);
    }
}
