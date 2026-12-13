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

s32 func_8001019C_10D9C(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80011044_11C44(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_80011560_12160(M2C_UNK *, M2C_UNK);        /* extern */
s32 func_80014480_15080(s32, M2C_UNK);              /* extern */
M2C_UNK *func_80034A78_35678(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80216690_675500();                     /* extern */
M2C_UNK func_802187A8_677618(s32);                  /* extern */
M2C_UNK func_80219070_677EE0(M2C_UNK *);            /* extern */
extern u8 D_3ADCA[];
extern M2C_UNK func_80218B34_6779A4;
extern M2C_UNK func_80218D50_677BC0;
extern s32 g_system_ptr;

M2C_UNK *func_80219128_677F98(s32 arg0) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v1;

    if (arg0 == 0) {
        return NULL;
    }
    temp_v0 = func_80034A78_35678((M2C_UNK *)arg0,&func_80218D50_677BC0, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v1 = (u8 *)temp_v0 + 0x5C;
    func_80216690_675500();
    func_80011044_11C44(temp_v0, 2, 0);
    temp_v0_2 = func_8001019C_10D9C(temp_v0, 0x73, 0xA);
    M2C_FIELD(temp_v1, s32 *, 0) = temp_v0_2;
    if (temp_v0_2 == -1) {
        func_80219070_677EE0(temp_v0);
        return NULL;
    }
    temp_v0_3 = M2C_FIELD(temp_v0, u8 **, 0x1C);
    M2C_FIELD(temp_v0_3, s16 *, 0x1C) = 0x16;
    M2C_FIELD(temp_v0_3, s16 *, 0x20) = 0x18;
    temp_v0_2 = func_80011560_12160(temp_v0, 0xB);
    M2C_FIELD(temp_v1, s32 *, 0x20) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_80219070_677EE0(temp_v0);
        return NULL;
    }
    temp_v0_2 = func_80011560_12160(temp_v0, 9);
    M2C_FIELD(temp_v1, s32 *, 0x24) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_80219070_677EE0(temp_v0);
        return NULL;
    }
    temp_v0_2 = func_80014480_15080(g_system_ptr + 0xC7FA4, 0xFA1);
    M2C_FIELD(temp_v1, s32 *, 8) = temp_v0_2;
    if (temp_v0_2 == 0) {
        func_80219070_677EE0(temp_v0);
        return NULL;
    }
    func_802187A8_677618(M2C_FIELD(temp_v1, s32 *, 0));
    M2C_FIELD(temp_v1, M2C_UNK **, 0x1C) = func_80034A78_35678(temp_v0, &func_80218B34_6779A4, 0);
    M2C_FIELD(temp_v1, s32 *, 0xC) = 9;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFC;
    M2C_FIELD(temp_v1, s32 *, 0x14) = -0x1C;
    *(u8 *)(D_3ADCA + g_system_ptr) = 2;
    return temp_v0;
}
