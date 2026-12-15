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

extern f32 D_80058950_59550[];

f32 func_80003F30_4B30(u16 arg0, f32 *arg1) {
    arg0 &= 0x3FE;
    arg0 = arg0 * 2;
    if (arg0 < 0x200) { arg0 = arg0 + 1;
        *arg1 = D_80058950_59550[arg0--]; return D_80058950_59550[arg0];
    }
    if (arg0 < 0x400) { arg0 = 0x401 - arg0;
        *arg1 = -D_80058950_59550[arg0--]; return D_80058950_59550[arg0];
    }
    if (arg0 < 0x600) { arg0 = arg0 - 0x3FF;
        *arg1 = -D_80058950_59550[arg0--]; return -D_80058950_59550[arg0];
    } arg0 = 0x801 - arg0;
        *arg1 = D_80058950_59550[arg0--]; return -D_80058950_59550[arg0];
}
