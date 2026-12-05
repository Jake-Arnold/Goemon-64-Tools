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

M2C_UNK func_80034EF8_35AF8(M2C_UNK *);             /* extern */

void func_80011634_12234(M2C_UNK *arg0, u16 arg1) {
    M2C_UNK (*temp_v0)(M2C_UNK *);
    M2C_UNK *temp_a0;
    u16 temp_t6;

    temp_t6 = arg1;
    if (!(arg0 != NULL)) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
        if ((temp_a0 != NULL) && (temp_t6 < (s32) M2C_FIELD(temp_a0, u16 *, 0x20))) {
            func_80011634_12234(temp_a0, temp_t6);
        }
        temp_v0 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK *), 0x60);
        if (temp_v0 != NULL) {
            temp_v0(arg0);
        }
        func_80034EF8_35AF8(arg0);
    }
}
