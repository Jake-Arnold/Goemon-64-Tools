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

u8 *func_8000D9B0_E5B0(u8 *, u32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
u8 *func_80034A78_35678(u8 *, M2C_UNK *, s32);      /* extern */
M2C_UNK func_80218C10_682300(u8 *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osWritebackDCache(s32, s32);                /* extern */
extern M2C_UNK D_8022ED00_6983F0;
extern M2C_UNK D_8022ED48_698438;
extern M2C_UNK D_8022EE34_698524;
typedef struct {u32 hi,lo;} Gfx;
extern Gfx *D_80230104_6997F4;
extern M2C_UNK func_08000000_6B10D0;
extern M2C_UNK func_8021AF10_684600;

u8 *func_8021B910_685000(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, s32 arg9) {
    u8 *temp_v0;
    u8 *temp_v0_2;
    s32 temp_t2;

    temp_v0 = func_80034A78_35678(arg0, &func_8021AF10_684600, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, f32 *, 0x80) = (f32) arg5;
    M2C_FIELD(temp_v0, f32 *, 0x8C) = (f32)arg6;
    M2C_FIELD(temp_v0, f32 *, 0x98) = (f32)arg7;
    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32)arg8;
    if (arg9 == 1) {
        M2C_FIELD(temp_v0, M2C_UNK **, 0xB0) = &D_8022ED48_698438;
    } else {
        M2C_FIELD(temp_v0, M2C_UNK **, 0xB0) = &D_8022ED00_6983F0;
    }
    temp_v0_2 = func_8000D9B0_E5B0(temp_v0, (u32)((u8 *)&func_08000000_6B10D0 + 0x40) + 0x40000000, (u32)D_80230104_6997F4 | 0x20000000, arg1, arg2, arg3, 0x8000, 0x8000, 0x8000, arg4, arg4, arg4, 0x4AC, 0);
    M2C_FIELD(temp_v0_2, u8 *, 5) = (u8) (M2C_FIELD(temp_v0_2, u8 *, 5) + 1);
    { Gfx *temp_v1 = D_80230104_6997F4++;
    temp_v1->hi = 0x06000000;
    temp_v1->lo = (s32) M2C_FIELD(temp_v0, s32 *, 0xB0);
    }
    { Gfx *temp_v1 = D_80230104_6997F4++;
    temp_v1->hi = 0xFB000000;
    temp_v1->lo = (((u32)arg5 & 0xFF) << 24) | (((u32)arg6 & 0xFF) << 16) | (((u32)arg7 & 0xFF) << 8) | (((u32)arg8 & 0xFF) << 0);
    }
    { Gfx *temp_v1 = D_80230104_6997F4++;
    temp_v1->lo = 0;
    temp_v1->hi = 0xB8000000;
    }
    temp_t2 = M2C_FIELD(temp_v0_2, s32 *, 0x30);
    osWritebackDCache(temp_t2 & 0x8FFFFFFF, (u32)D_80230104_6997F4 & (0x8FFFFFFF - temp_t2) & 0x8FFFFFFF);
    func_80218C10_682300(temp_v0_2, &D_8022EE34_698524, 0);
    return temp_v0;
}
