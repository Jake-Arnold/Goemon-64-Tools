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

u8 *func_8000D9B0_E5B0(u8 *, u32, s32, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
u8 *func_80034A78_35678(u8 *, void (*)(u8 *, u8 *), s32);      /* extern */
extern M2C_UNK D_8022F250_698940;
typedef struct {u32 hi,lo;} Gfx;
extern Gfx *D_80230104_6997F4;
extern M2C_UNK func_08003048_6B6F48;
void func_80229B48_693238(u8 *, u8 *);

u8 *func_80229D4C_69343C(u8 *arg0, s32 arg1, f32 arg2, f32 arg3) {
    Gfx *temp_a2;
    Gfx *temp_v1;
    Gfx *temp_v1_2;
    u8 *temp_a0;
    u8 *temp_v0;
    u8 *temp_v0_2;

    temp_v0 = func_80034A78_35678(arg0, &func_80229B48_693238, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_a0 = temp_v0 + 0x5C;
    M2C_FIELD(temp_a0, M2C_UNK **, 0x10) = &D_8022F250_698940;
    temp_v0_2 = func_8000D9B0_E5B0(temp_v0, (u32)((u8 *)&func_08003048_6B6F48 + 0x88) + 0x40000000, (u32)D_80230104_6997F4 | 0x20000000, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, 50.0f, 50.0f, 50.0f, 0x4E2, 0);
    M2C_FIELD(temp_v0_2, u8 *, 5) = (u8) (M2C_FIELD(temp_v0_2, u8 *, 5) - 1);
    temp_v1 = D_80230104_6997F4++;
    temp_v1->hi = 0x06000000;
    temp_v1->lo = (s32) M2C_FIELD(temp_a0, s32 *, 0x10);
    temp_a2 = D_80230104_6997F4++;
    temp_a2->hi = 0xFB000000;
    temp_a2->lo = (s32) ((u32) M2C_FIELD(temp_a0, f32 *, 4) & 0xFF);
    temp_v1_2 = D_80230104_6997F4++;
    temp_v1_2->lo = 0;
    temp_v1_2->hi = 0xB8000000;
    return temp_v0;
}
