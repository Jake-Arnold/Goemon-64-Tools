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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

void **func_80014480_15080(s32, M2C_UNK);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_8021C0D0_5D7660(void *, M2C_UNK, M2C_UNK);
extern s32 g_system_ptr;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08000000_7056A0;

void func_08000348_7059E8(void *arg0, M2C_UNK arg1) {
    s32 var_s0;
    void **temp_v0;
    void **var_s1;
    void *temp_v0_2;

    temp_v0 = ((void ** (*)(s32, M2C_UNK))func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x24);
    M2C_FIELD(arg0, void ***, 0xD0) = temp_v0;
    var_s1 = temp_v0;
    var_s0 = 0; do {
        temp_v0_2 = ((void * (*)(void *, M2C_UNK, M2C_UNK))func_8021C0D0_5D7660)(arg0, 0x1BE, 6);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0xD0) = var_s0;
            *var_s1 = temp_v0_2;
            var_s1++;
        }
        var_s0 += 1;
    } while (var_s0 != 8);
    M2C_FIELD(&D_80162420_163020, s16 *, 0x184) = 0;
    M2C_FIELD(&D_80162420_163020, s16 *, 0x186) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1BE;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 2, 0x3E4CCCCD, 1);
    ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000000_7056A0);
}
