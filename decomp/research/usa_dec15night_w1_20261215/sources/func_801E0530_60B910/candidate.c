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

void func_8003521C_35E1C(void (*)(u8 *, u8 *));
f32 func_801E07A0_60BB80(u8 *);
extern const f64 D_8020DBE8_638FC8;
extern const f64 D_8020DBF0_638FD0;
extern void func_801E0660_60BA40(u8 *, u8 *);

void func_801E0530_60B910(u8 *arg0, u8 *arg1) {
    u8 *temp_v0_2;
    u8 *temp_v1;
    f64 addA, addB;

    FIELD(arg1, u16 *, 0x16) += 0x10;
    if (FIELD(arg1, u16 *, 0x16) >= 0x400) {
        FIELD(arg1, u16 *, 0x16) -= 0x400;
    }
    temp_v1 = FIELD(arg0, u8 **, 0x94);
    temp_v0_2 = FIELD(arg1, u8 **, 0);
    addA = D_8020DBE8_638FC8;
    FIELD(arg1, f32 *, 8) = FIELD(temp_v0_2, f32 *, 8) = FIELD(temp_v1, f32 *, 8);
    FIELD(arg1, f32 *, 0xC) = FIELD(temp_v0_2, f32 *, 0xC) = FIELD(temp_v1, f32 *, 0xC) + FIELD(arg0, f32 *, 0x98);
    FIELD(arg1, f32 *, 0x10) = FIELD(temp_v0_2, f32 *, 0x10) = FIELD(temp_v1, f32 *, 0x10);
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + addA);
    addB = D_8020DBF0_638FD0;
    FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + addA);
    FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + addA);
    FIELD(temp_v0_2, f32 *, 0x1C) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x1C) + addB);
    FIELD(temp_v0_2, f32 *, 0x20) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x20) + addB);
    FIELD(temp_v0_2, f32 *, 0x24) = (f32) ((f64) FIELD(temp_v0_2, f32 *, 0x24) + addB);
    func_801E07A0_60BB80(arg0);
    if ((f64) FIELD(arg1, f32 *, 0x1C) >= 0.5) {
        func_8003521C_35E1C(func_801E0660_60BA40);
    }
}
