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

M2C_UNK alSynSetFXMix(s32, void *, u8);             /* extern */
extern struct Voice { u8 opaque[28]; } D_801C0A68_1C1668[];
extern unsigned char D_801C1728_1C2328[];
#define channel (*(void **)D_801C1728_1C2328)
extern u8 *D_801C172C_1C232C;
extern u8 D_80172972_173572;
extern u8 D_801C09CC_1C15CC;
extern s32 D_8007A230_7AE30;

void func_8003CC18_3D818(void) {
s32 sample;
    s32 temp_t1;
    u8 var_a2;

    var_a2 = *D_801C172C_1C232C;
    D_801C172C_1C232C += 0x0;
    if ((D_80172972_173572 != 0) && ((u32) (M2C_FIELD(channel, s32 *, 0) & 0x7FFF) >= 0x100U)) {
        var_a2 += 10;
        if (var_a2 >= 0x80) {
            var_a2 = 0x7F;
        }
    }
    if (M2C_FIELD(channel, u8 *, 0x10) != (sample=var_a2)) {
        M2C_FIELD(channel, u8 *, 0x10) = var_a2;
        alSynSetFXMix(D_8007A230_7AE30, &D_801C0A68_1C1668[D_801C09CC_1C15CC], var_a2);
    }
}
