/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

s32 func_8000DB80_E780();                           /* extern */
s16 func_8000E8C8_F4C8(f32, f32, f32, f32); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
f32 func_801D8910_603390(void *, M2C_UNK);          /* extern */
M2C_UNK func_801D9620_6040A0(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801DB804_606284();                     /* extern */
M2C_UNK func_801DBA50_6064D0(void *, M2C_UNK);      /* extern */
M2C_UNK func_80205564_62FFE4();                     /* extern */
M2C_UNK func_802057B8_630238();                     /* extern */
extern M2C_UNK D_80210B80_63B600;
extern void *func_80214670_5CFC00;
extern M2C_UNK func_80201D68_62C7E8;

void func_80201C40_62C6C0(void *arg0, void *arg1) {
    func_801DB804_606284();
    func_801DBA50_6064D0(arg0, 0xC2A00000);
    func_801D9620_6040A0(arg0, 0, 6);
    if (func_801D8910_603390(arg0, 0x42A00000) == 0.0f) {
        M2C_FIELD(func_80214670_5CFC00, s8 *, 0x815) = 1;
        func_801D88EC_60336C(arg0, &D_80210B80_63B600);
        func_80205564_62FFE4();
        M2C_FIELD(arg0, f32 *, 0x70) = -M2C_FIELD(arg0, f32 *, 0x70) * 3.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = -M2C_FIELD(arg0, f32 *, 0x78) * 3.0f;
        if (func_8000DB80_E780() != 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) = 0x3E8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x9C) = -0x3E8;
        }
        if (func_8000DB80_E780() != 0) {
            M2C_FIELD(arg0, s32 *, 0xA0) = -0x1E0;
        } else {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x140;
        }
        M2C_FIELD(arg1, s16 *, 0x16) = func_8000E8C8_F4C8(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f);
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_802057B8_630238();
        func_80034E8C_35A8C(&func_80201D68_62C7E8);
    }
}
