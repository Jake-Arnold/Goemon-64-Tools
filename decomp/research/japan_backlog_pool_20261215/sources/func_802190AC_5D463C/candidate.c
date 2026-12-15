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
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(u8 *, s32))func_8021BB8C_5D711C)
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((void (*)(u8 *, s32, s32, s32, s32))func_8021DB00_5D9090)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(u8 *, s32, s32, s32))func_8021DB18_5D90A8)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((void (*)(u8 *, s32, s32))func_8021EBE0_5DA170)
extern u8 func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((void (*)(void *))func_8021F080_5DA610)
extern u8 func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((void (*)(u8 *, u16, f32))func_80220194_5DB724)
extern u8 func_8022982C_5E4DBC[];
#define call_func_8022982C_5E4DBC ((void (*)(u8 *, s32, f32, s32))func_8022982C_5E4DBC)
extern f32 D_8023EC7C_5FA20C;
extern u8 func_80219230_5D47C0;

void func_802190AC_5D463C(u8 *arg0, u8 * volatile arg1) {
    FIELD(arg0, s16 *, 0x5E) = 1;
    FIELD(arg0, s32 *, 0x60) = 0x06C007EA;
    FIELD(arg0, s16 *, 0x96) = 0x1E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 2);
    FIELD(arg0, s8 *, 0x4C) = 7;
    FIELD(arg0, s8 *, 0x75) = 0x19;
    FIELD(arg0, s16 *, 0x8A) = 0x10E;
    call_func_8021BB8C_5D711C(arg0, 4);
    call_func_8022982C_5E4DBC(arg0, 0, 1.0f, 1);
    call_func_8021EBE0_5DA170(arg0, 5, 0);
    call_func_8021F080_5DA610(arg0);
    call_func_8021DB00_5D9090(arg0, 5, 3, 3, 0);
    call_func_8021DB18_5D90A8(arg0, 0x5DC, 0x96, 0);
    if ((FIELD(arg0, f32 *, 0x78) == 0.0f) && (FIELD(arg0, f32 *, 0x7C) == 0.0f) && (FIELD(arg0, f32 *, 0x80) == 0.0f)) {
        FIELD(arg0, f32 *, 0x7C) = 4.0f;
        call_func_80220194_5DB724(arg0, FIELD(arg0, u16 *, 0x88), 0.5f);
    }
    {
        float scale = D_8023EC7C_5FA20C;
        u8 *dst = arg1;
        FIELD(dst, f32 *, 0x24) = scale;
        FIELD(dst, f32 *, 0x20) = scale;
        FIELD(dst, f32 *, 0x1C) = scale;
    }
    call_func_80034E8C_35A8C(&func_80219230_5D47C0);
}
