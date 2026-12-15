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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_8021A67C_5D5B4C(f32, f32, f32);
typedef struct {u8 pad[0xADE4]; u8 code; u8 pad2[0x3b]; u8 status;} State;
extern State D_800BCCC0_BD8C0;

s32 func_801D1E2C_58DD3C(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (D_800BCCC0_BD8C0.status != 0) {
        return 0;
    }
    if ((arg0 != 2.0f) || (((D_800BCCC0_BD8C0.code == 2) || (D_800BCCC0_BD8C0.code == 3)) && (func_8021A67C_5D5B4C(arg1, arg2, arg3) != 0))) {
        return 0x7FFE;
    }

    return 0;
}
