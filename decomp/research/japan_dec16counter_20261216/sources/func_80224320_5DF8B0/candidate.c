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
void func_8001D694_1E294(u16 *, f32 *, s32, s32, s32);
void func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
void func_8022444C_5DF9DC(u16, f32 *, f32 *, f32 *);
typedef struct {f32 v[3];} Vec;
extern Vec D_8023D490_5F8A20;

void func_80224320_5DF8B0(u8 *arg0, u16 arg1, f32 *arg2, f32 *arg3) {
    f32 xyz[3], normal[3];
    u16 rot[3];
    Vec init = D_8023D490_5F8A20;
    u8 *temp_s0;

    temp_s0 = FIELD(arg0, u8 **, 0x18);
    xyz[0] = FIELD(temp_s0, f32 *, 8);
    xyz[1] = FIELD(temp_s0, f32 *, 0xC);
    xyz[2] = FIELD(temp_s0, f32 *, 0x10);
    func_8022444C_5DF9DC(arg1, arg2, arg3, &xyz[0]);
    FIELD(temp_s0, f32 *, 8) = xyz[0];
    FIELD(temp_s0, f32 *, 0xC) = xyz[1];
    FIELD(temp_s0, f32 *, 0x10) = xyz[2];
    normal[2] = 0.0f;
    normal[0] = 0.0f;
    normal[1] = 1.0f;
    func_80033510_34110(FIELD(temp_s0, u16 *, 0x14), FIELD(temp_s0, u16 *, 0x16), FIELD(temp_s0, u16 *, 0x18), &normal[0], &normal[1], &normal[2]);
    func_8022444C_5DF9DC(arg1, init.v, arg3, &normal[0]);
    func_8001D694_1E294(&rot[0], &normal[0], 0, 0, 0);
    FIELD(temp_s0, u16 *, 0x14) = (u16) (rot[0] & 0x3FF);
    FIELD(temp_s0, u16 *, 0x16) = (u16) (rot[1] & 0x3FF);
    FIELD(temp_s0, u16 *, 0x18) = (u16) (rot[2] & 0x3FF);
}
