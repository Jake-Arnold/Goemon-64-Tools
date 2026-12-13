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

s32 func_80013D54_14954(M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021BB68_5D70F8(void *, M2C_UNK);
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK);
extern f32 D_08007BD0_6FF760;
extern M2C_UNK func_08004E44_6FC9D4;
extern M2C_UNK func_08004F74_6FCB04;

void func_08004D20_6FC8B0(void *arg0, void *arg1) {
    void *temp_v0;
    void *temp_v0_2;

    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC8) != 0) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x251;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x30F;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        ((M2C_UNK (*)(void *, M2C_UNK))func_8021BB68_5D70F8)(arg0, 0);
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08004F74_6FCB04, 3);
        if (temp_v0 != NULL) {
            temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(temp_v0, s32 *, 0x60) = 0x802006E1;
            M2C_FIELD(temp_v0, s8 *, 0x6C) = 0;
            M2C_FIELD(temp_v0_2, f32 *, 0x1C) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x20) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x24) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xC) = (f32) D_08007BD0_6FF760;
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x2B;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x2B);
        }
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08004E44_6FC9D4);
    }
}
