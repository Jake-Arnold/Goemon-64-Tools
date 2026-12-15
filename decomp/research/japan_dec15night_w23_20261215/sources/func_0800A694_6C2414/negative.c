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
extern s32 func_80003D40_4940();
#define call_func_80003E10_4A10 ((f32 (*)())(u32)func_80003D40_4940)
extern s32 func_80003DD0_49D0();
#define call_func_80003EA0_4AA0 ((f32 (*)())(u32)func_80003DD0_49D0)

void func_0800A694_6C2414(u8 *arg0) {
    f32 sp64;
    f32 pad1;
    f32 sp5C;
    f32 sp58;
    f32 pad[2];
    f32 var_f0;
    f32 var_f20;
    u8 *temp_s1;
    u8 *temp_s2;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0xD0);
    temp_s1 = FIELD(temp_v0, u8 **, 0x18);
    temp_s2 = FIELD(arg0, u8 **, 0x18);
    sp64 = FIELD(temp_s2, f32 *, 8) - FIELD(temp_s1, f32 *, 8);
    sp5C = FIELD(temp_s2, f32 *, 0x10) - FIELD(temp_s1, f32 *, 0x10);
    if (FIELD(temp_v0, s32 *, 0xE8) & 0x2000) {
        var_f20 = call_func_80003EA0_4AA0(0x0); sp58 = (sp64 * var_f20) - (call_func_80003E10_4A10(0x1) * sp5C);
        var_f20 = call_func_80003E10_4A10(0x1);
        var_f0 = call_func_80003EA0_4AA0(0x1);
    } else {
        var_f20 = call_func_80003EA0_4AA0(0x3fe); sp58 = (sp64 * var_f20) - (call_func_80003E10_4A10(0x3fe) * sp5C);
        var_f20 = call_func_80003E10_4A10(0x3fe);
        var_f0 = call_func_80003EA0_4AA0(0x3fe);
    }
    FIELD(temp_s2, f32 *, 8) = (f32) (FIELD(temp_s1, f32 *, 8) + sp58);
    FIELD(temp_s2, f32 *, 0x10) = (f32) (FIELD(temp_s1, f32 *, 0x10) + ((var_f0 * sp5C) + (sp64 * var_f20)));
}
