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
extern u8 D_801624C8_1630C8[];
extern u8 *D_80201538_5BD508;
extern u8 func_080084FC_6C027C[];
extern u8 func_80012090_12C90[];
#define call_func_80012500_13100 ((s32 (*)())func_80012090_12C90)
extern u8 func_80012348_12F48[];
#define call_func_800127B8_133B8 ((s32 (*)())func_80012348_12F48)
extern u8 func_800123A8_12FA8[];
#define call_func_80012818_13418 ((s32 (*)(s32, f32, f32, f32))func_800123A8_12FA8)
extern u8 func_800124C8_130C8[];
#define call_func_80012938_13538 ((u8 * (*)())func_800124C8_130C8)
extern u8 func_800124D0_130D0[];
#define call_func_80012940_13540 ((s32 (*)())func_800124D0_130D0)
extern u8 func_80012F70_13B70[];
#define call_func_800133E0_13FE0 ((s32 (*)(s32,f32,f32,f32))func_80012F70_13B70)
extern u8 func_80012F90_13B90[];
#define call_func_80013400_14000 ((s32 (*)())func_80012F90_13B90)
extern u8 func_80013014_13C14[];
#define call_func_80013484_14084 ((s32 (*)())func_80013014_13C14)
extern u8 func_800133AC_13FAC[];
#define call_func_8001381C_1441C ((s32 (*)())func_800133AC_13FAC)
extern u8 func_80023CF8_248F8[];
#define call_func_80024038_24C38 ((s32 (*)())func_80023CF8_248F8)
extern u8 func_80023D9C_2499C[];
#define call_func_800240DC_24CDC ((s32 (*)())func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_80226CE0_5E2270[];
#define call_func_80221F70_5DD440 ((s32 (*)())func_80226CE0_5E2270)

void func_08008358_6C00D8(u8 *volatile arg0, s32 arg1) {
    s32 temp_v0;
    u8 *temp_s0;
    u8 *temp_v0_3;

    if (call_func_800240DC_24CDC(0xa4) == 0) {
        call_func_80024038_24C38(0x132);
        call_func_80024038_24C38(0x134);
        call_func_80221F70_5DD440();
        FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
        temp_v0 = call_func_80012940_13540(arg0, 0);
        temp_s0 = arg0 + 0xD0;
        FIELD(temp_s0, s32 *, 0) = temp_v0;
        call_func_80012500_13100(temp_v0, 0xD00);
        call_func_800127B8_133B8(FIELD(temp_s0, s32 *, 0), 0xC2820000, 0xC28C0000, 0x430C0000);
        call_func_80012818_13418(FIELD(temp_s0, s32 *, 0), 50.0f, -50.0f, 190.0f);
        temp_v0 = call_func_8001381C_1441C(arg0, 0);
        FIELD(temp_s0, s32 *, 4) = temp_v0;
        call_func_800133E0_13FE0(temp_v0, 0, -100.0f, 0);
        call_func_80013400_14000(FIELD(temp_s0, s32 *, 4), 0xFF, 0x30, 0x30);
        call_func_80013484_14084(FIELD(temp_s0, s32 *, 4), 0x30, 0x30, 0x30);
        temp_v0_3 = call_func_80012938_13538(FIELD(temp_s0, s32 *, 0));
        FIELD(temp_v0_3, s16 *, 0x48) = 0;
        FIELD(temp_v0_3, s16 *, 0x4A) = 0x38;
        FIELD(temp_v0_3, s16 *, 0x4C) = 0x140;
        FIELD(temp_v0_3, s16 *, 0x4E) = 0xB8;
        FIELD(arg0, s16 *, 0x8A) = 0x1E;
        (*(u8 * *)(D_801624C8_1630C8 + 0xDC)) = temp_v0_3;
        call_func_8003521C_35E1C(func_080084FC_6C027C);
    }
}
