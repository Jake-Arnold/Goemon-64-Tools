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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((void (*)())func_80034B44_35744)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern f32 D_08007B60_6FF6F0;
extern f32 D_08007B64_6FF6F4;
extern f32 D_08007B68_6FF6F8;
extern f32 D_08007B6C_6FF6FC;
extern M2C_UNK D_8023C848_5F7DD8;
extern M2C_UNK func_080032BC_6FAE4C;
extern M2C_UNK func_0800340C_6FAF9C;

void func_08003034_6FABC4(void *arg0, void *arg1) {
    s32 var_v0;
    f32 scale;

    var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x806026E1;
    M2C_FIELD(arg0, u32 *, 0x64) = 2;
    if (var_v0 == 0) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x23C;
        call_func_8021B3BC_5D694C(arg0, 2, 0.1f, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    } else if (var_v0 == 1) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x806020A0;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
        call_func_8021B3BC_5D694C(arg0, 7, 0.1f, 0);
        scale = D_08007B60_6FF6F0;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        call_func_80034E8C_35A8C(&func_0800340C_6FAF9C);
        return;
    }
    if (var_v0 == 2) {
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
        call_func_8021B3BC_5D694C(arg0, 1, 0.05f, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    }
    if (var_v0 == 3) {
        if (call_func_80023D9C_2499C(0x1C2) != 0) {
            call_func_80034B44_35744();
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x3D7;
        call_func_8021BB68_5D70F8(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x6C) = 1;
        call_func_80034E8C_35A8C(&func_0800340C_6FAF9C);
        scale = D_08007B64_6FF6F4;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        return;
    }
    if (var_v0 == 4) {
        if (call_func_80023D9C_2499C(0x1C3) != 0) {
            call_func_80034B44_35744();
            return;
        }
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x806020A0;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x242;
        call_func_8021B3BC_5D694C(arg0, 7, 0.1f, 0);
        scale = D_08007B68_6FF6F8;
        M2C_FIELD(arg0, s8 *, 0x6C) = 6;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        call_func_80034E8C_35A8C(&func_0800340C_6FAF9C);
        return;
    }
    scale = D_08007B6C_6FF6FC;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    call_func_80034E8C_35A8C(&func_080032BC_6FAE4C);
}
