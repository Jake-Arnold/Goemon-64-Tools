typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))
extern f32 sqrtf(f32);

void func_801DB7D4_606254(u8 *);
void func_801DC97C_6073FC(u8 *, f32);
extern s32 func_8000DB80_E780(void);

u8 func_801DC150_606BD0(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 sp1F;
    f32 temp_f0;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0x1C);
    if (temp_v0 == NULL) {
        return 0U;
    }
    temp_f0 = FIELD(temp_v0, f32 *, 0xC);
    if (arg1 < temp_f0) {
        FIELD(arg0, f32 *, 0x74) = (f32) (FIELD(arg0, f32 *, 0x74) - arg2);
        sp1F = 1;
    } else if (temp_f0 < arg1) {
        FIELD(arg0, f32 *, 0x74) = (f32) (FIELD(arg0, f32 *, 0x74) + arg2);
        sp1F = 0;
    } else if (FIELD(arg0, f32 *, 0x74) < arg2) {
        if (func_8000DB80_E780) {
            FIELD(arg0, f32 *, 0x74) = arg3;
        } else {
            FIELD(arg0, f32 *, 0x74) = (f32) -arg3;
        }
        sp1F = 1;
    }
    func_801DC97C_6073FC(arg0 + 0x74, arg3);
    func_801DB7D4_606254(arg0);
    return sp1F;
}
