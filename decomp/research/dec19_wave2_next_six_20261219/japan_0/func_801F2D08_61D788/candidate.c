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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

/* Match the native scheduler opaque callback storage API. */
typedef struct Task Task;
void func_80034E8C_35A8C(void *);
void func_80034E9C_35A9C(Task *, void *);
s32 func_800372EC_37EEC(void);
void func_80038838_39438(u16);
s32 func_801DA784_605204(f32, u32, u32);
extern u8 D_3ADE4[];
extern u8 *g_system_ptr;
extern u8 *D_80214600_63F080;
extern void func_801EA0A8_614B28(void *, void *);
extern void func_801F2DF4_61D874(void *, M2C_UNK);
extern void func_801F3118_61DB98(s32, M2C_UNK);

void func_801F2D08_61D788(u8 *arg0, void *arg1) {

    if ((func_800372EC_37EEC() != 0) && (*(D_3ADE4 + (u32)g_system_ptr) == 5)) {
        func_80038838_39438(0x28);
        func_80034E8C_35A8C((void *)&func_801F3118_61DB98);
        return;
    }
    if (func_801DA784_605204(1.0f, 0x36, 0xB8) != 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            func_80034E9C_35A9C((Task *)M2C_FIELD(D_80214600_63F080, s32 *, 0x1D8), (void *)&func_801EA0A8_614B28);
            M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 1;
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x64;
            func_80034E8C_35A8C((void *)&func_801F2DF4_61D874);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x28;
    }
}
