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
s32 func_801ED8CC_65BDBC(u8 *arg0, u8 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7, f32 *arg8, f32 *arg9) ;
void func_80033510_34110();

s32 func_801ED528_65BA18(u8 *arg0, u8 *arg1) {
    u8 *temp_v0, *temp_v0_2;
    f32 ax;
    f32 ay;
    f32 az;
    f32 half;
    f32 reserveb0[2];
    f32 bx;
    f32 by;
    f32 bz;
    f32 reservesizeA[3];
    f32 sizeA[3];
    f32 reservesizeB[3];
    f32 sizeB[3];
    f32 reserveoffset[3];
    f32 offset[3];
    f32 scale[3];
    u16 angles[3];

    temp_v0 = FIELD(arg0, u8 **, 0x18);
    ax = (f32) ((f64) FIELD(temp_v0, f32 *, 8) * 10.0);
    ay = (f32) ((f64) FIELD(temp_v0, f32 *, 0xC) * 10.0);
    az = (f32) ((f64) FIELD(temp_v0, f32 *, 0x10) * 10.0);
    scale[0] = (f32) ((f64) FIELD(temp_v0, f32 *, 0x1C) * 10.0);
    scale[1] = (f32) ((f64) FIELD(temp_v0, f32 *, 0x20) * 10.0);
    scale[2] = (f32) ((f64) FIELD(temp_v0, f32 *, 0x24) * 10.0);
    angles[0] = FIELD(temp_v0, u16 *, 0x14);
    angles[1] = FIELD(temp_v0, u16 *, 0x16);
    angles[2] = FIELD(temp_v0, u16 *, 0x18);
    offset[0] = FIELD(arg0, f32 *, 0x90);
    offset[1] = FIELD(arg0, f32 *, 0x88);
    offset[2] = FIELD(arg0, f32 *, 0x8C); if (offset[0] + offset[1] + offset[2] != 0.0f) {
        func_80033510_34110(angles[0], angles[1], angles[2], &offset[0], &offset[1], &offset[2]);
        ax += offset[0];
        ay += offset[1]; az += offset[2];
    }
    sizeA[0] = FIELD(arg0, f32 *, 0x78) * scale[0];
    sizeA[1] = FIELD(arg0, f32 *, 0x7C) * scale[1];
    sizeA[2] = FIELD(arg0, f32 *, 0x80) * scale[2];
    if (sizeA[1] < 0.0f) {
        sizeA[1] = -sizeA[1];
    } else {
        half = 2.0; sizeA[1] /= half;
        ay += sizeA[1];
    }
    temp_v0_2 = FIELD(arg1, u8 **, 0x18);
    bx = (f32) ((f64) FIELD(temp_v0_2, f32 *, 8) * 10.0);
    by = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0xC) * 10.0);
    bz = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x10) * 10.0);
    scale[0] = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x1C) * 10.0);
    scale[1] = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x20) * 10.0);
    scale[2] = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x24) * 10.0);
    angles[0] = FIELD(temp_v0_2, u16 *, 0x14);
    angles[1] = FIELD(temp_v0_2, u16 *, 0x16);
    angles[2] = FIELD(temp_v0_2, u16 *, 0x18);
    offset[0] = FIELD(arg1, f32 *, 0x84);
    offset[1] = FIELD(arg1, f32 *, 0x88);
    offset[2] = FIELD(arg1, f32 *, 0x8C); if (offset[0] + offset[1] + offset[2] != 0.0f) {
        func_80033510_34110(angles[0], angles[1], angles[2], &offset[0], &offset[1], &offset[2]);
        bx += offset[0];
        by += offset[1];
        bz += offset[2];
    }
    sizeB[0] = FIELD(arg1, f32 *, 0x78) * scale[0];
    sizeB[1] = FIELD(arg1, f32 *, 0x7C) * scale[1];
    sizeB[2] = FIELD(arg1, f32 *, 0x80) * scale[2];
    if (sizeB[1] < 0.0f) {
        sizeB[1] = -sizeB[1];
    } else {
        half = 2.0; sizeB[1] /= half;
        by += sizeB[1];
    }
    return func_801ED8CC_65BDBC(arg0, arg1, &ax, &ay, &az, &bx, &by, &bz, &sizeA[0], &sizeB[0]);
}
