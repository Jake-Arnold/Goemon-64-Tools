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
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern f32 D_08007B80_6FF710;
extern f32 D_08007B84_6FF714;
extern M2C_UNK func_08003BE0_6FB770;
extern M2C_UNK func_08003C84_6FB814;
extern M2C_UNK func_08003CBC_6FB84C;
extern M2C_UNK func_08003DBC_6FB94C;
extern M2C_UNK func_08003F48_6FBAD8;

void func_08003A08_6FB598(void *arg0, void *arg1) {
    u32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) D_08007B80_6FF710;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08007B84_6FF714;
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    if (temp_v0 == 1) {
        call_func_8021B3BC_5D694C(arg0, 3, 0x3DCCCCCD, 0);
        call_func_80034E8C_35A8C(&func_08003C84_6FB814);
        return;
    }
    if (temp_v0 == 2) {
        call_func_8021B3BC_5D694C(arg0, 3, 0x3DCCCCCD, 0);
        call_func_80034E8C_35A8C(&func_08003CBC_6FB84C);
        return;
    }
    if (temp_v0 == 3) {
        if (call_func_80023D9C_2499C(0xA4) != 0) {
            call_func_8021B3BC_5D694C(arg0, 3, 0x3DCCCCCD, 0);
            call_func_80034E8C_35A8C(&func_08003F48_6FBAD8);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
        call_func_8021B3BC_5D694C(arg0, 2, 0x3DCCCCCD, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
        call_func_80034E8C_35A8C(&func_08003DBC_6FB94C);
        return;
    }
    call_func_8021B3BC_5D694C(arg0, 3, 0x3DCCCCCD, 0);
    call_func_80034E8C_35A8C(&func_08003BE0_6FB770);
}
