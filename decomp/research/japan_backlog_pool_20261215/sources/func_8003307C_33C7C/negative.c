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
s32 func_80033164_33D64(u8 *, void *);
void func_80033300_33F00(u8 *,  u8 *, u8 *, void *);

void func_8003307C_33C7C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u16 temp_s5;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_s5 = FIELD(arg2, u16 *, 0x20);

    while (arg2) {
        if (FIELD(arg1,s32 *,0x34)) break;
        temp_s0 = FIELD(arg2, u8 **, 0x18);
        if ((temp_s0 != 0) && (func_80033164_33D64(arg1, arg2) != 0) && (temp_s0 != arg0) && (FIELD(temp_s0, u8 *, 4) == 3) && (FIELD(arg2, s32 *, 0x38) == 0) && (FIELD(arg2, u16 *, 0x3C) != 0)) {
            func_80033300_33F00(arg0, temp_s0, arg1, arg2);
        }
        temp_v0 = FIELD(arg2, u8 **, 0);
        if (!temp_v0 || temp_s5 >= FIELD(temp_v0,u16 *,0x20)) break;
        arg2=temp_v0;
    }
}
