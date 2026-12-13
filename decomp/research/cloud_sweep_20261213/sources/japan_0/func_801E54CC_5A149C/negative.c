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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801E01C8_59C198(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E8538_5A4508(void *);               /* extern */
s32 func_801E8EB0_5A4E80(u16, u16, M2C_UNK);        /* extern */
s32 func_801EAF5C_5A6F2C(void *, s32, M2C_UNK);     /* extern */
M2C_UNK func_801EB500_5A74D0(void *);               /* extern */
extern u8 g_system;

void func_801E54CC_5A149C(void *arg0, M2C_UNK arg1) {


    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;

    temp_v0 = M2C_FIELD(arg0, void **, 0x5C);

    switch (M2C_FIELD(temp_v0, u16 *, 0x30)) {                              /* irregular */
    case 0:
        if ((func_801E8EB0_5A4E80(M2C_FIELD(temp_v0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0x94), 0x100) != 0) && (*(u16 *)(&g_system + 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000)) {
            M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30) = 0U;
            temp_v0_2 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) ((M2C_FIELD(temp_v0_2, u16 *, 2) + 0x200) & 0x3FF);
            func_801E01C8_59C198(arg0, 0x4D);
            return;
        }
        if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
            func_801EB500_5A74D0(arg0);
            func_801E8538_5A4508(arg0);
            func_801E013C_59C10C(arg0, 0x1B, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
            return;
        }
        if (func_801EAF5C_5A6F2C(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x90), 1) == 0) {
            temp_v0_3 = M2C_FIELD(arg0, void **, 0x5C);
            M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
            M2C_FIELD(temp_v0_3, u16 *, 0x30) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0x30) + 1);
            M2C_FIELD(arg0, u16 *, 0x80) = 0U;
            return;
        }
        if (!(*(u16 *)(&g_system + 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000)) {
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
            if ((func_801E8EB0_5A4E80(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 8), M2C_FIELD(arg0, u16 *, 0x94), 0x100) != 0) && (*(u16 *)(&g_system + 0x3B0F2 + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000)) {
                M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x30) = 0U;
                temp_v0_5 = M2C_FIELD(arg0, void **, 0x5C);
                M2C_FIELD(temp_v0_5, u16 *, 2) = (u16) ((M2C_FIELD(temp_v0_5, u16 *, 2) + 0x200) & 0x3FF);
                func_801E01C8_59C198(arg0, 0x4D);
                return;
            }
            func_801E01C8_59C198(arg0, 0x4B);
        }
        break;
    }
}
