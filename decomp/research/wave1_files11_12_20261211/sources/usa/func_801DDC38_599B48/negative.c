typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
#define NULL ((void*)0)

void func_801DACDC_596BEC(void *,s32);
M2C_UNK func_801DD6E0_5995F0(void *, M2C_UNK);
void func_801E3324_59F234(void *);
M2C_UNK func_801CC454_588364(void *);               /* extern */
M2C_UNK func_801DAC7C_596B8C(void *, M2C_UNK, f32, u8); /* extern */
s32 func_801E3C34_59FB44(u16, u16, M2C_UNK);        /* extern */
M2C_UNK func_801E8724_5A4634(void *);              /* extern */
extern void *D_801FC61C_5B852C;
extern s32 D_801FC7C4_5B86D4;
typedef struct { u16 buttons; u8 rest[22]; } PlayerInput;
extern PlayerInput D_800C7DB4[];

void func_801DDC38_599B48(void *arg0, void *arg1) {
    M2C_FIELD(D_801FC61C_5B852C, s8 *, 0x64) = 1;
    if ((D_800C7DB4[M2C_FIELD(arg0, u8 *, 0x90)].buttons & 0x2000) || M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        D_801FC7C4_5B86D4 = 0;
        func_801E8724_5A4634(arg0);
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1B, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        func_801CC454_588364(arg0);
        return;
    }
    if ((func_801E3C34_59FB44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 8), M2C_FIELD(arg0, u16 *, 0x94), 0x8080) != 0) || (D_800C7DB4[M2C_FIELD(arg0, u8 *, 0x90)].buttons & 0x8000)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 0;
        M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        func_801DACDC_596BEC(arg0, 0x3C);
        func_801DD6E0_5995F0(arg0, 0x16);
        M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    }
}
