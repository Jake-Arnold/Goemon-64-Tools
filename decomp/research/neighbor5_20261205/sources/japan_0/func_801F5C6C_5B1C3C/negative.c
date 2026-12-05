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




extern char D_80161DCC_1629CC[];


s32 func_801F5CF0_5B1CC0();                         /* extern */
#define v_D_80161DCC_1629CC_0x28 (*(s32*)((u8*)&D_80161DCC_1629CC+0x28))

void func_801F5C6C_5B1C3C(void *arg0) {

    void *temp_v1;

u32 temp_v0;

    temp_v1 = M2C_FIELD(arg0, void **, 0x5C);
    if (M2C_FIELD(temp_v1, u8 *, 0x60) == 3) {
        if (v_D_80161DCC_1629CC_0x28 == 3) {
            if (M2C_FIELD(M2C_FIELD(temp_v1, void **, 0x5C), u8 *, 0x68) != 2) {
                
                if (func_801F5CF0_5B1CC0() == 0) {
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
        M2C_FIELD(arg0, s8 *, 0x65) = 2;
    }
}
