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

void func_801CBD88_587C98(void);              /* extern */
extern u8 D_3AFEC[];
extern u8 D_3AFEE[];
extern u8 D_3AFF0[];
extern u8 D_3AFF2[];
extern u8 D_3AFF4[];
extern u8 D_3AFF6[];
extern u8 D_3AFF8[];
extern u8 D_3AFFA[];
extern u8 D_3AFFC[];
extern u8 D_3AFFE[];
extern s32 D_8015C5C8_15D1C8;

void func_801F9354_5B5264(void) {
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFF6) = M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3AFEC);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFF8) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFEE);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFFA) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFF0);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFFC) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFF2);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFFE) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFF4);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFEC) = M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3AFE2);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFEE) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFE4);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFF0) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFE6);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFF2) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFE8);
    *(u16 *)((u8 *)D_8015C5C8_15D1C8 + (u32)D_3AFF4) = M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3AFEA);
    func_801CBD88_587C98();
}
