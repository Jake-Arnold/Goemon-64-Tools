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
s32 func_801DCD48_598C58(s8);
s32 func_801DD830_599740(u8 *, s32);

void func_801DA758_596668(u8 *arg0, u8 *arg1) {
    s32 var_v0;
    s32 var_v1;

    if (FIELD(arg0, u8 *, 0x60) == 0 && (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x86) != 0) && (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x86) != 0xFFFF)) { var_v1 = 2; } else { var_v1=1; }
    if (arg1 == 0) {
        var_v0 = -1;
    } else {
        var_v0 = (s32) ((f32)FIELD(arg1,u8 *,0x6D) * -1.0f);
    }
    if (var_v0 == 0) {
        var_v0 = -1;
    }
    func_801DCD48_598C58((s8) (var_v0 * var_v1));
    FIELD(arg0, s32 *, 0x48) = 0;
    FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0x36) = 0;
    FIELD(FIELD(arg0, u8 **, 0x5C), s8 *, 0x68) = 0;
    FIELD(FIELD(arg0, u8 **, 0x5C), s8 *, 0x18) = 0;
    func_801DD830_599740(arg0, 2);
}
