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
extern char func_80013D54_14954;
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))&func_80013D54_14954)
extern char func_8021BF18_5D74A8;
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))&func_8021BF18_5D74A8)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08000224_6B12F4;

void func_080001A4_6B1274(void *arg0, M2C_UNK arg1) {
    void *sp18;
    void *temp_v0;

    if (!(M2C_FIELD(&D_80162420_163020, u16 *, 0) & 0x3F)) {
        temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_08000224_6B12F4, 6);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x19;
            sp18 = temp_v0;
            M2C_FIELD(sp18, s32 *, 0x2C) = call_func_80013D54_14954(0x18);
            M2C_FIELD(&D_80162420_163020, u16 *, 0x184) = (u16) (M2C_FIELD(&D_80162420_163020, u16 *, 0x184) + 1);
        }
    }
}
