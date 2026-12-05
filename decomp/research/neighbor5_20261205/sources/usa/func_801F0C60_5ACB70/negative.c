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




extern char D_8015C604[];


s32 func_801F0CE4_5ACBF4();                         /* extern */
#define state_value (*(s32*)((u8*)&D_8015C604))

void func_801F0C60_5ACB70(void *arg0) {

    void *temp_v1;

u32 temp_v0;

    temp_v1 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_v1, u8 *, 0x60) == 3) {
        if (state_value == 3) {
            if (M2C_FIELD(M2C_FIELD(temp_v1, void **, 0x5C), u8 *, 0x68) != 2) {
                
                if (func_801F0CE4_5ACBF4() == 0) {
                    temp_v0 = M2C_FIELD(temp_v1, u8 *, 0xCC);
                    if ((s32) temp_v0 >= 0xA7) {
                        if ((s32) temp_v0 >= 0xAA) {
                            goto block_6;
                        }
                    } else {
                        goto block_6;
                    }
                }
            }
        } else {
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(arg0, s8 *, 0x65) = 1;
    }
}
