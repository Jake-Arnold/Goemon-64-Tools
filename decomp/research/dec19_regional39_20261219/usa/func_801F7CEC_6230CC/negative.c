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
typedef s32 M2C_UNK;
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_8000E39C_EF9C(f32, f32, f32, f32, void *);
M2C_UNK func_8000F3D8_FFD8(M2C_UNK, s32, void *, M2C_UNK);
M2C_UNK func_8003521C_35E1C(Callback);
M2C_UNK func_801D60E4_6014C4(void *);
M2C_UNK func_801D614C_60152C(void *);
M2C_UNK func_801D6508_6018E8(void *, M2C_UNK);
f32 func_801F7168_622548();
M2C_UNK func_801F74E4_6228C4(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 *D_8020EED0_63A2B0;
extern void func_801F7E54_623234();

void func_801F7CEC_6230CC(void *arg0, void *arg1) {
    f32 sp2C;
    f32 twice = 2.0f;
    f32 temp_f0_2;

    sp2C = func_801F7168_622548();
    if (sp2C < M2C_FIELD(arg1, f32 *, 0xC)) {
        func_801D6508_6018E8(arg0, 0xBDCCCCCD);
        func_801D60E4_6014C4(arg0);
        if (M2C_FIELD(arg1, f32 *, 0xC) <= sp2C) {
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) ((M2C_FIELD(arg0, f32 *, 0x74) * twice) / 3.0f);
            func_8000F3D8_FFD8(0x283, D_8020EED0_63A2B0 + 0xA0, arg1, 0x44BB8000);
            func_801F74E4_6228C4(arg0, 0x3DCCCCCD, 0x3DA3D70A, 0x3D75C28F);
        }
    } else {
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x74);
        if (temp_f0_2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) -(-temp_f0_2);
        } else {
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) -temp_f0_2;
        }
        func_801D614C_60152C(arg0);
        if (M2C_FIELD(arg1, f32 *, 0xC) < (sp2C - 10.0f)) {
            func_8000E39C_EF9C(4.0f, 0.0f, 0.0f, 21.0f, arg0);
            func_8003521C_35E1C(&func_801F7E54_623234);
        }
    }
}
