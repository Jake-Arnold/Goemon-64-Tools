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
extern f32 D_08000D1C_72FB2C;
extern f32 D_08000D20_72FB30;
extern f32 D_08000D24_72FB34;
extern s32 g_system_ptr;
extern u8 D_80162420_163020[];
extern s32 func_080002C0_72F0D0();
extern s32 func_80014480_15080();
#define call_func_80014480_15080 ((s32 (*)())(u32)func_80014480_15080)
extern s32 func_80023D9C_2499C();
#define call_func_80023D9C_2499C ((s32 (*)())(u32)func_80023D9C_2499C)
extern s32 func_80034B44_35744();
#define call_func_80034B44_35744 ((void (*)())(u32)func_80034B44_35744)
extern s32 func_80034E84_35A84();
#define call_func_80034E84_35A84 ((void (*)())(u32)func_80034E84_35A84)
extern s32 func_80034E8C_35A8C();
#define call_func_80034E8C_35A8C ((void (*)())(u32)func_80034E8C_35A8C)
extern s32 func_80034EB4_35AB4();
#define call_func_80034EB4_35AB4 ((void (*)())(u32)func_80034EB4_35AB4)
extern s32 func_8021B3BC_5D694C();
#define call_func_8021B3BC_5D694C ((void (*)())(u32)func_8021B3BC_5D694C)
extern s32 func_8021DB00_5D9090();
#define call_func_8021DB00_5D9090 ((void (*)())(u32)func_8021DB00_5D9090)
extern s32 func_8021DB18_5D90A8();
#define call_func_8021DB18_5D90A8 ((void (*)())(u32)func_8021DB18_5D90A8)
extern s32 func_8021DCA0_5D9230();
extern s32 func_8021DFCC_5D955C();
extern s32 func_8021DFEC_5D957C();
#define call_func_8021DFEC_5D957C ((void (*)())(u32)func_8021DFEC_5D957C)
extern s32 func_8021EBE0_5DA170();
#define call_func_8021EBE0_5DA170 ((void (*)())(u32)func_8021EBE0_5DA170)
extern s32 func_802213C4_5DC954();
#define call_func_802213C4_5DC954 ((void (*)())(u32)func_802213C4_5DC954)

void func_08000000_72EE10(u8 *arg0, u8 *arg1) {
    f32 d;
    s32 one;
    s32 sp34;
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = FIELD(arg0, s32 *, 0xD0);
    sp34 = FIELD(arg0, s32 *, 0xD4);
    temp_v1 = FIELD(arg0, s32 *, 0xD8);
    FIELD(arg0, s32 *, 0xD4) = temp_v0;
    FIELD(arg0, s32 *, 0xD8) = sp34;
    FIELD(arg0, s32 *, 0xDC) = temp_v1;
    FIELD(arg0, f32 *, 0xE0) = (f32) FIELD(arg1, f32 *, 0xC);
    if ((call_func_80023D9C_2499C(0x2A) == 0) && (call_func_80023D9C_2499C(0x2C) == 0) && (call_func_80023D9C_2499C(0x2B) == 0)) {
        call_func_80034B44_35744();
        return;
    }
    if ((FIELD(arg0, s32 *, 0xDC) == 0) && (call_func_80023D9C_2499C(FIELD(arg0, s32 *, 0xD4)) != 0)) {
        call_func_80034B44_35744();
        return;
    }
    temp_v0 = call_func_80014480_15080(g_system_ptr + 0xC7FA4, 1);
    FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        call_func_80034B44_35744();
        return;
    }
    FIELD(arg0, s32 *, 0x60) = 0x02C007E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 2);
    FIELD(arg0, u16 *, 0x96) = 0x1E1;
    FIELD(arg0, u8 *, 0x75) = 0x19;
    FIELD(arg0, u16 *, 0x5E) = 0x338;
    FIELD(arg0, u8 *, 0x4C) = 7;
    if (FIELD(arg0, s32 *, 0xDC) == 1) {
        FIELD(arg0, s32 *, 0x60) &= ~0x40;
    }
    one=1;
    temp_v0 = FIELD(arg0, s32 *, 0xD8);
    if (temp_v0 == 2) {
        FIELD(arg0, f32 *, 0xE8) = (f32) D_08000D1C_72FB2C;
    } else if (one == temp_v0) {
        FIELD(arg0, f32 *, 0xE8) = 1.0f;
    } else if (temp_v0 == 0) {
        FIELD(arg0, f32 *, 0xE8) = (f32) D_08000D20_72FB30;
    }
    call_func_8021DB18_5D90A8(arg0, 1, 0, 0);
    call_func_8021DB00_5D9090(arg0, 0xA, 0xA, 0xA, -2);
    call_func_8021EBE0_5DA170(arg0, 7, 0);
    call_func_8021B3BC_5D694C(arg0, sp34, 0x3E800000, 1);
    call_func_802213C4_5DC954(arg0);
    call_func_80034E84_35A84(arg0, func_8021DFCC_5D955C);
    call_func_80034EB4_35AB4(arg0, func_8021DCA0_5D9230); d = D_08000D24_72FB34;
    FIELD(arg0, u8 *, 0x74) = (u8) FIELD(D_80162420_163020, u8 *, 0xD8);
    FIELD(D_80162420_163020, u8 *, 0xD8) = (u8) (FIELD(D_80162420_163020, u8 *, 0xD8) + 1);
    FIELD(arg0, u16 *, 0x8A) = 0;
    FIELD(arg1, f32 *, 0x1C) = d;
    FIELD(arg1, f32 *, 0x20) = d;
    FIELD(arg1, f32 *, 0x24) = d;
    FIELD(arg1, u8 *, 0x5) = 3;
    call_func_8021DFEC_5D957C(arg0);
    call_func_80034E8C_35A8C(func_080002C0_72F0D0);
}
