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
s32 func_80003A94_4694(f32, f32);
s32 func_8001D394_1DF94(f32 *);
void func_8001D460_1E060(u8 *, f32 *, f32 *);
s32 func_801D5338_591248(void *);
extern u8 *D_801FC604_5B8514;
extern u8 *D_801FC614_5B8524;
extern u16 D_801FC928_5B8838[];

void func_801D5214_591124(u8 *arg0, u8 *arg1) {
    f32 a[3], b[3];
    u16 var_v0;
    u8 temp_v1;

    var_v0 = *(u16 *)((u8 *)D_801FC928_5B8838 + (FIELD(arg0, u8 *, 0x70)*8 + FIELD(arg0, u8 *, 0x98) * 0x28));
    if (FIELD(FIELD(D_801FC604_5B8514, u8 **, 0x5C), u8 *, 0x59) != 0) {
        var_v0 = 0x600;
    }
    FIELD(arg0, u16 *, 0x6E) = var_v0;
    if (FIELD(arg0, u8 *, 0x98) != 0x11) {
        b[0] = FIELD(arg1, f32 *, 0) - FIELD(D_801FC614_5B8524, f32 *, 8);
        b[2] = FIELD(arg1, f32 *, 8) - FIELD(D_801FC614_5B8524, f32 *, 0x10);
        b[1] = 0.0f;
        if (func_8001D394_1DF94(b) != 0) {
            func_8001D460_1E060(D_801FC604_5B8514 + 0xB4, a, b);
            a[0] = 0.0f;
            if ((a[2] < 0.0f) && (func_8001D394_1DF94(a) != 0) && (FIELD(arg0, u16 *, 0x98) != 0)) {
                func_80003A94_4694(-a[2], a[1]);
            }
        }
    }
    func_801D5338_591248(arg0 + 0x6E);
}
