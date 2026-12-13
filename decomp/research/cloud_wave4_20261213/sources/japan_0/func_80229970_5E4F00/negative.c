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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

typedef struct { s32 w0,w1; } Entry;
typedef struct { s32 pad[2]; Entry **row; } Group;
extern Group *D_8023B674_5F6C04[];

void func_80229970_5E4F00(void *arg0, s32 arg1, u8 arg2, s32 arg3) {
    u16 idx;
    s32 temp_t0;
    s32 temp_t1;
    u8 *temp_v1;

    idx = M2C_FIELD(arg0, u16 *, 0x5E);
    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_t0 = D_8023B674_5F6C04[idx]->row[arg1][arg2].w0;
    temp_t1 = M2C_FIELD(arg0, s32 *, 0x60);
    if ((temp_t1 & 0x18) == 0x18) {
        M2C_FIELD((temp_v1 + (arg3 * 8)), s32 *, 0x38) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x48) + temp_t0 + 0xF6000000);
        return;
    }
    if (temp_t1 & 8) {
        M2C_FIELD((temp_v1 + (arg3 * 8)), s32 *, 0x38) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x48) + temp_t0 + 0xF6000000);
        return;
    }
    if (temp_t1 & 0x10) {
        M2C_FIELD((temp_v1 + (arg3 * 8)), s32 *, 0x38) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x40) + temp_t0 + 0xF7000000);
        return;
    }
    M2C_FIELD((temp_v1 + (arg3 * 8)), s32 *, 0x38) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x38) + temp_t0 + 0xf8010000);
}
