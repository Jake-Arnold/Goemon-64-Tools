typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef signed char s8; typedef unsigned char u8; typedef float f32; typedef double f64;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern f32 func_801D13C4_63F8B4(f32, f32);

void func_801D63B4_6448A4(void *arg0, void *arg1) {
    f32 height;
    u32 flags;
    s32 y;
    void *parent;
    void *pose;

    FIELD(arg0, s8 *, 0x9D) = 1;
    FIELD(arg1, s16 *, 0) = (s16) (FIELD(arg1, s16 *, 0) | 2);
    flags = FIELD(arg0, s8 *, 0x9F);
    flags = (s8)(flags | 0xC0) & 0xFFCE;
    FIELD(arg0, s8 *, 0x9F) = flags;
    FIELD(arg0, u8 *, 0xC4) = 1;
    FIELD(arg0, s32 *, 0xB4) = 0x3A99;
    FIELD(arg0, f32 *, 0x5C) = 200.0f;
    FIELD(arg0, f32 *, 0x68) = 200.0f;
    y = FIELD(arg1, s32 *, 0x31C);
    y = (s32)((u32)y - 3180000U);
    height = func_801D13C4_63F8B4((f32) y / 1000.0f, 20.0f) + 300.0f;
    FIELD(arg0, f32 *, 0x60) = height;
    FIELD(arg0, f32 *, 0x6C) = height;
    FIELD(arg0, s32 *, 0xB0) = 0;
    FIELD(arg0, s32 *, 0xA4) = 0x50910;
    FIELD(arg0, s32 *, 0xAC) = 0xEA60;
    parent = FIELD(arg0, void **, 0xE4);
    pose = FIELD(parent, void **, 0x18);
    FIELD(pose, s16 *, 0x14) = 0;
    FIELD(pose, s16 *, 0x16) = 0;
    FIELD(pose, s16 *, 0x18) = 0;
    FIELD(arg1, s16 *, 0) = (s16) (FIELD(arg1, s16 *, 0) | 0x40);
}
