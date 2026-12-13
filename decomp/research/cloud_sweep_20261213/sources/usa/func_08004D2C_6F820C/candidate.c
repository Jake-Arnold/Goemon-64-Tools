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

s32 func_800141C4_14DC4(M2C_UNK);
s32 func_800240DC_24CDC(M2C_UNK);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_80216DF8_5D22C8(void *, M2C_UNK);
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
extern f32 D_08007CB0_6FB190;
extern M2C_UNK func_08004E50_6F8330;
extern M2C_UNK func_08004F80_6F8460;

void func_08004D2C_6F820C(void *arg0, void *arg1) {
    void *temp_v0;
    void *temp_v0_2;

    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC8) != 0) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x250;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        M2C_FIELD(arg0, s8 *, 0x6C) = 2;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x30F;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        ((M2C_UNK (*)(void *, M2C_UNK))func_80216DF8_5D22C8)(arg0, 0);
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08004F80_6F8460, 3);
        if (temp_v0 != NULL) {
            temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(temp_v0, s32 *, 0x60) = 0x802006E1;
            M2C_FIELD(temp_v0, s8 *, 0x6C) = 0;
            M2C_FIELD(temp_v0_2, f32 *, 0x1C) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x20) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0x24) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xC) = (f32) D_08007CB0_6FB190;
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x2B;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x2B);
        }
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08004E50_6F8330);
    }
}
