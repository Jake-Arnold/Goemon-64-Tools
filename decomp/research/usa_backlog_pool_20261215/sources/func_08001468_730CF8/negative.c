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
extern u8 D_08001890_731120;
extern s32 func_8000DD58_E958();
#define call_func_8000DD58_E958 ((s32 (*)())(u32)func_8000DD58_E958)
extern s32 func_80014840_15440();
#define call_func_80014840_15440 ((s32 (*)())(u32)func_80014840_15440)

void func_08001468_730CF8(u8 *arg0, u8 *arg1) {
    u8 *last;
    u8 *cmd1;
    u8 *cmd2;
    u8 *sp40;
    u8 *var_s0;
    f64 var_f0;
    u8 *temp_v1;

    temp_v1 = arg0 + 0xD0;
    if (FIELD(arg0, s32 *, 0xE0) != 0) {
        FIELD(temp_v1, s32 *, 0x10) = (s32) (FIELD(temp_v1, s32 *, 0x10) - 1);
        FIELD(temp_v1, f32 *, 0x14) = (f32) (FIELD(temp_v1, f32 *, 0x14) - FIELD(temp_v1, f32 *, 0x18));
        if (FIELD(temp_v1, f32 *, 0x14) < 0.0f) {
            FIELD(temp_v1, f32 *, 0x14) = 0.0f;
        }
    }
    var_s0 = FIELD(temp_v1, u8 * *, 0x1C);
    FIELD(arg1, s32 *, 0x30) = (s32) ((s32) var_s0 | 0x20000000);
    sp40 = var_s0;
    var_s0 += 8;
    FIELD(sp40, s32 *, 0) = 0x06000000;
    FIELD(sp40, s32 *, 0x4) = call_func_80014840_15440(&D_08001890_731120, 0x48);
    if (FIELD(temp_v1, s32 *, 0xC) < FIELD(temp_v1, s32 *, 0x8)) {
        cmd1 = var_s0;
        var_s0 += 8;
        FIELD(cmd1, s32 *, 0) = 0xB9000002;
        FIELD(cmd1, s32 *, 0x4) = 3;
        if ((call_func_8000DD58_E958(0xA) + FIELD(temp_v1, s32 *, 0xC)) < FIELD(temp_v1, s32 *, 0x8)) {
            FIELD(temp_v1, s32 *, 0xC) = (s32) (FIELD(temp_v1, s32 *, 0x8) + call_func_8000DD58_E958(0x3C));
        }
    }
    cmd2 = var_s0;
    var_s0 += 8;
    FIELD(cmd2, s32 *, 0x0) = 0xFB000000;
    if (FIELD(temp_v1, s32 *, 0x8) & 1) {
        var_f0 = (f64) FIELD(temp_v1, f32 *, 0x14);
    } else {
        var_f0 = (f64) FIELD(temp_v1, f32 *, 0x14) * 0.5;
    }
    FIELD(cmd2, s32 *, 0x4) = (s32) (((u32) var_f0 & 0xFF) | 0x6000);
    last = var_s0;
    var_s0 += 8;
    FIELD(last, s32 *, 0x4) = 0;
    FIELD(last, s32 *, 0) = 0xB8000000;
    FIELD(temp_v1, s32 *, 0x8) = (s32) (FIELD(temp_v1, s32 *, 0x8) + 1);
}
