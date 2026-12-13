typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

s32 func_800143D0_14FD0(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void *func_80035B5C_3675C(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80035ED0_36AD0();                      /* extern */
extern f64 D_801F4B98_663088;
extern f32 D_801F4BA0_663090;
extern M2C_UNK D_8025800;
extern M2C_UNK func_08000000_6B10D0;
extern M2C_UNK func_801E88F8_656DE8;

void func_801E87CC_656CBC(void *arg0, M2C_UNK arg1) {
    f32 height; void *src;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if ((M2C_FIELD(temp_v0, s16 *, 0) & 0x2000) ) {
        height=M2C_FIELD(temp_v0, f32 *, 0x324);
        height=(f32)((f64)height + D_801F4B98_663088);
        src=M2C_FIELD(temp_v0, void **, 8);
        if (!(height <= M2C_FIELD(src, f32 *, 0x64))) return;
        func_80035ED0_36AD0();
        temp_v0_2 = func_80035B5C_3675C(arg0, 5, 1);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 5) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0xC) = 0x4BA;
            M2C_FIELD(temp_v0_2, s16 *, 0xE) = 0x19;
            M2C_FIELD(temp_v0_2, s16 *, 0x10) = 0x280;
            M2C_FIELD(temp_v0_2, s16 *, 0x12) = 0xF0;
            M2C_FIELD(temp_v0_2, f32 *, 0x14) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x18) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x20) = 0.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x24) = (f32) D_801F4BA0_663090;
            M2C_FIELD(temp_v0_2, f32 *, 0x28) = 239.0f;

            M2C_FIELD(temp_v0_2, s8 *, 0x2C) = 1;
            M2C_FIELD(temp_v0_2, s16 *, 0x2E) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x32) = 0;
            M2C_FIELD(temp_v0_2, s16 *, 0x30) = 0x13F;
            M2C_FIELD(temp_v0_2, s16 *, 0x34) = 0xEF;
            M2C_FIELD(temp_v0_2, s32 *, 0x38) = func_800143D0_14FD0(&func_08000000_6B10D0, 0x4BA);
            M2C_FIELD(temp_v0_2, s32 *, 0x3C) = func_800143D0_14FD0(&D_8025800, 0x4BA);
            func_80034E8C_35A8C(&func_801E88F8_656DE8);
        }
    }
}
