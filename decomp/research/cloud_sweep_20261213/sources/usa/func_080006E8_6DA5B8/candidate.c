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

void func_08004E04_6DECD4(void *, f32, f32, f32);
s32 func_800141C4_14DC4(M2C_UNK);
M2C_UNK func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);
M2C_UNK func_80034EF8_35AF8(s32);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
extern f64 D_08005220_6DF0F0;
extern f64 D_08005228_6DF0F8;
extern f32 D_08005230_6DF100;
extern M2C_UNK func_080008D8_6DA7A8;
extern M2C_UNK func_080009CC_6DA89C;

void func_080006E8_6DA5B8(void *arg0, void *arg1) {
    void *temp_v1;
    f32 pos[3];
    s32 temp_v0;

    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x7C) - D_08005220_6DF0F0);
    if ((f64) M2C_FIELD(arg0, f32 *, 0x7C) < D_08005228_6DF0F8) {
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08005230_6DF100;
    }
    ((void (*)(void *, f32, f32, f32))func_08004E04_6DECD4)(arg0, M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C), M2C_FIELD(arg0, f32 *, 0x80));
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
            ((M2C_UNK (*)(s32))func_80034EF8_35AF8)(M2C_FIELD(arg0, s32 *, 0xD0));
        }
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 3, 0x3E800000, 4);
        pos[0] = 0.0f;
        pos[2] = 0.0f;
        pos[1] = -15.0f;
        ((M2C_UNK (*)(u16, u16, u16, f32 *, f32 *, f32 *))func_80033898_34498)(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), &pos[0], &pos[1], &pos[2]);
        M2C_FIELD(arg0, void **, 0xD4) = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_080009CC_6DA89C, 0xA);
        if (M2C_FIELD(arg0, void **, 0xD4) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), s16 *, 0x28) = 0x24;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x24);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), f32 *, 0x78) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), void **, 0x18);
            M2C_FIELD(temp_v1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + pos[0]);
            M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + pos[1]);
            M2C_FIELD(temp_v1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + pos[2]);
            ((void (*)(void *, f32, f32, f32))func_08004E04_6DECD4)(M2C_FIELD(arg0, void **, 0xD4), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, M2C_FIELD(arg0, f32 *, 0x80));
        }
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080008D8_6DA7A8);
    }
}
