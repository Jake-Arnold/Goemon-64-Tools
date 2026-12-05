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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *, M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)())func_8021DFEC_5D957C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_8021E548_5D9AD8)
extern u8 func_802206F8_5DBC88[];
#define call_func_802206F8_5DBC88 ((M2C_UNK (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)
extern M2C_UNK D_80162420_163020;
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_08001E48_6B9BC8;

void func_08001D8C_6B9B0C(void *arg0, M2C_UNK arg1) {
    call_func_8021DFEC_5D957C();
    if (call_func_8021E548_5D9AD8(arg0, 8) != 0) {
        call_func_802206F8_5DBC88(arg0, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10), 3.0f);
        M2C_FIELD(&D_80162420_163020, f32 *, 0x188) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
        M2C_FIELD(&D_80162420_163020, f32 *, 0x18C) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8);
        M2C_FIELD(&D_80162420_163020, f32 *, 0x190) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
        M2C_FIELD(&D_80162420_163020, f32 *, 0x194) = (f32) M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
        call_func_80034E8C_35A8C(&func_08001E48_6B9BC8, &D_80162420_163020);
    }
}
