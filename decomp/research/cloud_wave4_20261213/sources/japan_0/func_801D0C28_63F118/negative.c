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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_8000339C_3F9C(void);
M2C_UNK func_800343A4_34FA4(void);
extern u8 D_3ADD2[];
extern u8 *g_system_ptr;

void func_801D0C28_63F118(void) {
    *(u16 *)((u32)D_3ADD2 + g_system_ptr) = M2C_FIELD(g_system_ptr, u16 *, 0x3ADD2) + 2;
    if (M2C_FIELD(g_system_ptr, u16 *, 0x3B07C) & 0x1000) {
        func_8000339C_3F9C();
        return;
    }
    func_800343A4_34FA4();
}
