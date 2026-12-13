typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern M2C_UNK D_8015CC30_15D830;
extern void *D_801FC60C_5B851C;

void func_80218990_5D3E60(void *arg0) {
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f2;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0x60) & 0x10000000) {
        temp_f0 = M2C_FIELD(arg0, u8 *, 0x99) + (M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x1C) * 50.0f);
        temp_f2 = M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(D_801FC60C_5B851C, f32 *, 8);
        temp_f12 = M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10);
        if (((temp_f2 * temp_f2) + (temp_f12 * temp_f12)) <= (temp_f0 * temp_f0)) {
            M2C_FIELD(temp_v0, f32 *, 8) = (f32) M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x74);
            M2C_FIELD(temp_v0, f32 *, 0xC) = (f32) M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x78);
            M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x7C);
            M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(&D_8015CC30_15D830, f32 *, 0x88);
        }
    }
}
