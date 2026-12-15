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
extern u8 func_80003D40_4940[];
#define func_80003D40_4940 ((f32 (*)(u16))func_80003D40_4940)
extern u8 func_80003DD0_49D0[];
#define func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern u8 func_80034E8C_35A8C[];
#define func_80034E8C_35A8C ((int (*)())func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define func_80038808_39408 ((int (*)())func_80038808_39408)
extern s32 func_8021E024_5D95B4(int);
#define func_8021E024_5D95B4 ((s32 (*)(int))&func_8021E024_5D95B4)
extern u8 func_80222B58_5DE0E8[];
#define func_80222B58_5DE0E8 ((u8 *(*)(u8 *,int *,int,float,float,float,int))func_80222B58_5DE0E8)
extern f64 D_08008A90_6CCC50;
extern f64 D_08008A98_6CCC58;
extern f64 D_08008AA0_6CCC60;
extern f64 D_08008AA8_6CCC68;
extern int func_080072C4_6CB484;
extern int func_80218F44_5D44D4;
extern int func_802190AC_5D463C;

void func_080070E4_6CB2A4(u8 *arg0, int arg1) {
    u16 temp_s1;
    u8 *temp_v0;
    s32 (*pick)(int) = func_8021E024_5D95B4;
    temp_s1 = pick(0x400);
    if (((s32) FIELD(arg0, u16 *, 0x8A) % 11) == 0) {
        func_80038808_39408(0x23C);
        if (pick(0x64) < 0x50) {
            temp_v0 = func_80222B58_5DE0E8(arg0, &func_802190AC_5D463C, 9, 0.0f, 8.0f, 0.0f, temp_s1);
            if (temp_v0 != 0) {
                FIELD(temp_v0, f32 *, 0x7C) = 5.0f;
                FIELD(temp_v0, f32 *, 0x78) = (f32) ((f64) func_80003D40_4940(temp_s1) * D_08008A90_6CCC50);
                FIELD(temp_v0, f32 *, 0x80) = (f32) ((f64) func_80003DD0_49D0(temp_s1) * D_08008A98_6CCC58);
            }
        } else {
            temp_v0 = func_80222B58_5DE0E8(arg0, &func_80218F44_5D44D4, 9, 0.0f, 8.0f, 0.0f, temp_s1);
            if (temp_v0 != 0) {
                FIELD(temp_v0, f32 *, 0x7C) = 5.0f;
                FIELD(temp_v0, f32 *, 0x78) = (f32) ((f64) func_80003D40_4940(temp_s1) * D_08008AA0_6CCC60);
                FIELD(temp_v0, f32 *, 0x80) = (f32) ((f64) func_80003DD0_49D0(temp_s1) * D_08008AA8_6CCC68);
            }
        }
    }
    if (FIELD(arg0, u16 *, 0x8A)--) {
        return;
    } else {
        func_80034E8C_35A8C(&func_080072C4_6CB484);
    }
}
