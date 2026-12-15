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
extern s32 func_80003E10_4A10();
#define call_func_80003E10_4A10 ((f32 (*)(u16))(u32)func_80003E10_4A10)
extern s32 func_80003EA0_4AA0();
#define call_func_80003EA0_4AA0 ((f32 (*)(u16))(u32)func_80003EA0_4AA0)
extern s32 func_80029E08_2AA08();
#define call_func_80029E08_2AA08 ((s32 (*)(f32, f32, f32))(u32)func_80029E08_2AA08)

s32 func_08000990_72B3C0(u8 *arg0, s32 arg1) {
    u8 *temp_s0;
    f32 sp50, sp4C, sp48, sp44, sp40, sp3C;
    u16 sp3A, sp38, sp36;

    temp_s0 = FIELD(arg0, u8 * *, 0x18);
    sp3A = (FIELD(temp_s0, u16 *, 0x16) - 0x56) & 0x3FF;
    sp38 = FIELD(temp_s0, u16 *, 0x16);
    sp36 = (FIELD(temp_s0, u16 *, 0x16) + 0x55) & 0x3FF;
    sp50 = (f32) (FIELD(arg0, u8 *, 0x9A) + arg1 + 10) * call_func_80003E10_4A10(sp3A);
    sp4C = (f32) (FIELD(arg0, u8 *, 0x9A) + arg1 + 10) * call_func_80003EA0_4AA0(sp3A);
    sp48 = (f32) (FIELD(arg0, u8 *, 0x9A) + arg1) * call_func_80003E10_4A10(sp38);
    sp44 = (f32) (FIELD(arg0, u8 *, 0x9A) + arg1) * call_func_80003EA0_4AA0(sp38);
    sp40 = (f32) (FIELD(arg0, u8 *, 0x9A) + arg1 - 10) * call_func_80003E10_4A10(sp36);
    sp3C = (f32) (FIELD(arg0, u8 *, 0x9A) + arg1 - 10) * call_func_80003EA0_4AA0(sp36);
    if ((call_func_80029E08_2AA08(FIELD(temp_s0, f32 *, 0x8) + sp50, FIELD(temp_s0, f32 *, 0xC) + 2.0f, FIELD(temp_s0, f32 *, 0x10) + sp4C) != 0) || (call_func_80029E08_2AA08(FIELD(temp_s0, f32 *, 0x8) + sp48, FIELD(temp_s0, f32 *, 0xC) + 2.0f, FIELD(temp_s0, f32 *, 0x10) + sp44) != 0) || (call_func_80029E08_2AA08(FIELD(temp_s0, f32 *, 0x8) + sp40, FIELD(temp_s0, f32 *, 0xC) + 2.0f, FIELD(temp_s0, f32 *, 0x10) + sp3C) != 0)) {
        return 1;
    }
    return 0;
}
