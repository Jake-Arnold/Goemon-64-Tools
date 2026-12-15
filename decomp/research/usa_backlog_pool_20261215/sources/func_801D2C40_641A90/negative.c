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
s32 func_80014218_14E18();
s32 func_800352EC_35EEC();
u8 *func_80035EEC_36AEC();
s32 func_801D2B90_6419E0();
void func_801D2D50_641BA0();
s32 func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_801EE418_65D268;
extern f32 D_801EF020_65DE70;
extern u8 func_08000760_6ACCB0[];
extern u8 func_0800083C_6AF01C[];

void func_801D2C40_641A90(u8 *arg0, u8 *arg1) {
    f32 scale;
    u8 *temp_v0;

    temp_v0 = func_80035EEC_36AEC(arg0, 2, 1);
    if (temp_v0 == NULL) {
        func_801D2B90_6419E0(arg0);
        return;
    }
    scale = D_801EF020_65DE70;
    FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32) (func_0800083C_6AF01C + 0x40) + 0x10000000);
    FIELD(temp_v0, u8 **, 0x2C) = (u8 *) ((u32) (func_08000760_6ACCB0 + 0x58) + 0x10000000);
    FIELD(temp_v0, s16 *, 0x34) = 0x4C1;
    FIELD(temp_v0, f32 *, 0x1C) = scale;
    FIELD(temp_v0, f32 *, 0x20) = scale;
    FIELD(temp_v0, f32 *, 0x24) = scale;
    func_80014218_14E18(temp_v0);
    temp_v0 = arg1;
    do {
        FIELD(temp_v0, s32 **, 0x30) = &D_801EE418_65D268;
        FIELD(temp_v0, s16 *, 0x14) = 0;
        FIELD(temp_v0, s16 *, 0x16) = 0x200;
        FIELD(temp_v0, s16 *, 0x18) = 0;
        FIELD(temp_v0, s8 *, 0x65) = 0;
        FIELD(temp_v0, f32 *, 0x28) = 0.0f;
        temp_v0 = FIELD(temp_v0, u8 **, 0);
    } while (temp_v0 != NULL);
    FIELD(arg0, s32 *, 0xA0) = 0;
    FIELD(arg0, s16 *, 0xA8) = 0;
    func_801E8378_6571C8(arg0, 0x30, 30.0f, 80.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801D2D50_641BA0);
}
