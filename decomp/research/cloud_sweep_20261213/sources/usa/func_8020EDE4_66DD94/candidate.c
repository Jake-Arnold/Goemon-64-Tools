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
#define NULL ((void *)0)
s32 func_800108BC_114BC(M2C_UNK *, u8 *);         /* extern */
s32 func_800108E4_114E4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8003521C_35E1C(s32, u8 *);           /* extern */
void osWritebackDCache(s32, s32);       /* extern */
extern M2C_UNK D_80217E90_676E40;

void func_8020EDE4_66DD94(u8 *arg0, M2C_UNK arg1) {
    s32 temp_a0;
    s32 end;
    s32 temp_v1;
    u8 *temp_s0;

    temp_s0 = arg0 + 0x5C;
    if (M2C_FIELD(arg0, s32 *, 0x74) < 0) {
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x10), s32 *, 0x30) = 0;
        temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x14);
        if (temp_a0 != 0) {
            func_8003521C_35E1C(temp_a0, arg0);
        }
    } else {
        M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x10), s32 *, 0x30) = (s32) ((s32) &D_80217E90_676E40 | 0x20000000);
        end = func_800108E4_114E4(func_800108BC_114BC(&D_80217E90_676E40, arg0), 0, 0, 0x140, 0xF0, 0, 0, 0, M2C_FIELD(temp_s0, s32 *, 0x18) * 0x1C);
        temp_v1 = M2C_FIELD(M2C_FIELD(temp_s0, u8 **, 0x10), s32 *, 0x30);
        osWritebackDCache(temp_v1 & 0x8FFFFFFF, (end + 8) & (0x8FFFFFFF - temp_v1) & 0x8FFFFFFF);
        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x18) - 1);
    }
}
