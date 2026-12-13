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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801DAD08_596C18(void *, M2C_UNK);      /* extern */
s32 func_801E0158_59C068();                         /* extern */
M2C_UNK func_801E3324_59F234(void *);               /* extern */
s32 func_801E3C34_59FB44(u16, u16, M2C_UNK);        /* extern */
s32 func_801E5D2C_5A1C3C(void *, s32, M2C_UNK);     /* extern */
M2C_UNK func_801E62D0_5A21E0(void *);               /* extern */
extern u16 D_800C7DB2;

void func_801E026C_59C17C(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    if (func_801E0158_59C068() != 0) {
        func_801DAD08_596C18(arg0, 0x4B);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0x5C);
    switch (M2C_FIELD(temp_v0, u16 *, 0x30)) {                              /* irregular */
    case 0:
        if ((func_801E3C34_59FB44(M2C_FIELD(temp_v0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0x94), 0x100) != 0) && (M2C_FIELD(&D_800C7DB2, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000)) {
            M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30) = 0U;
            temp_v0_2 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) ((M2C_FIELD(temp_v0_2, u16 *, 2) + 0x200) & 0x3FF);
            func_801DAD08_596C18(arg0, 0x4D);
            return;
        }
        if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
            func_801E62D0_5A21E0(arg0);
            func_801E3324_59F234(arg0);
            func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
            return;
        }
        if (func_801E5D2C_5A1C3C(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x90), 1) == 0) {
            temp_v0_3 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
            M2C_FIELD(temp_v0_3, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0x30) + 1);
            M2C_FIELD(arg0, u16 *, 0x80) = 0U;
            return;
        }
        if (!(M2C_FIELD(&D_800C7DB2, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000)) {
            temp_v0_4 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
            M2C_FIELD(temp_v0_4, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0_4, u16 *, 0x30) + 1);
            M2C_FIELD(arg0, u16 *, 0x80) = 0U;
            return;
        }
        return;
    case 1:
        if (++M2C_FIELD(arg0, u16 *, 0x80) >= 6) {
            if ((func_801E3C34_59FB44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 8), M2C_FIELD(arg0, u16 *, 0x94), 0x100) != 0) && (M2C_FIELD(&D_800C7DB2, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000)) {
                M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30) = 0U;
                temp_v0_5 = M2C_FIELD(arg0, void **, 0x5C);
                M2C_FIELD(temp_v0_5, u16 *, 2) = (u16) ((M2C_FIELD(temp_v0_5, u16 *, 2) + 0x200) & 0x3FF);
                func_801DAD08_596C18(arg0, 0x4D);
                return;
            }
            func_801DAD08_596C18(arg0, 0x4B);
        }
        break;
    }
}
