typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern s16 D_80077894_78494[];
extern s32 func_800141C4_14DC4(u32);
extern s32 func_80013B14_14714(s32);

s32 func_8003F038_3FC38(s32 arg0, void *arg1) {
    s32 v;
    s16 x;
    if (arg0 == 256) return 0;
    if (func_800141C4_14DC4(x = D_80077894_78494[arg0 / 2]) == -1)
    func_80013B14_14714((u16)x);
    v = func_800141C4_14DC4(x);
    if (v == -1) return 0;
    if (arg0 / 2 < 4) v += (arg0 * 2048)/2;
    return v;
}
