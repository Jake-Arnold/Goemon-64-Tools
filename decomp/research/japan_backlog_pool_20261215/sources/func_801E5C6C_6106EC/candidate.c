typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

void func_80034E8C_35A8C(void (*)(u8 *, u8 *));
f32 func_801E5EDC_61095C(u8 *);
extern const f64 D_80213318_63DD98;
extern const f64 D_80213320_63DDA0;
extern void func_801E5D9C_61081C(u8 *, u8 *);

void func_801E5C6C_6106EC(u8 *arg0, u8 *arg1) {
    u8 *temp_v0_2;
    u8 *temp_v1;
    f64 addA, addB;

    FIELD(arg1, u16 *, 0x16) += 0x10;
    if (FIELD(arg1, u16 *, 0x16) >= 0x400) {
        FIELD(arg1, u16 *, 0x16) -= 0x400;
    }
    temp_v1 = FIELD(arg0, u8 **, 0x94);
    temp_v0_2 = FIELD(arg1, u8 **, 0);
    addA = D_80213318_63DD98;
    FIELD(arg1, f32 *, 8) = FIELD(temp_v0_2, f32 *, 8) = FIELD(temp_v1, f32 *, 8);
    FIELD(arg1, f32 *, 0xC) = FIELD(temp_v0_2, f32 *, 0xC) = FIELD(temp_v1, f32 *, 0xC) + FIELD(arg0, f32 *, 0x98);
    FIELD(arg1, f32 *, 0x10) = FIELD(temp_v0_2, f32 *, 0x10) = FIELD(temp_v1, f32 *, 0x10);
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + addA);
    addB = D_80213320_63DDA0;
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + addA);
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + addA);
    FIELD(temp_v0_2, f32 *, 0x1C) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x1C) + addB);
    FIELD(temp_v0_2, f32 *, 0x20) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x20) + addB);
    FIELD(temp_v0_2, f32 *, 0x24) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x24) + addB);
    func_801E5EDC_61095C(arg0);
    if ((f64) FIELD(arg1, f32 *, 0x1C) >= 0.5) {
        func_80034E8C_35A8C(func_801E5D9C_61081C);
    }
}
