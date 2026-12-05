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

M2C_UNK func_8003C184_3CD84(void);               /* extern */
typedef struct { u8 pad148[148]; u8 f94; u8 pad154[5]; u16 f9a; u16 f9c; u8 pad159[1]; u8 f9f; u16 fa0; } Channel;
extern Channel *D_801C1728_1C2328;

void func_8003C108_3CD08(void) {
    u8 temp_v1;
    u8 temp_v1_2;

    temp_v1 = D_801C1728_1C2328->f94;
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x94)) {
        D_801C1728_1C2328->f94 -= 0x0;
        return;
    }
    temp_v1_2 = D_801C1728_1C2328->f9f;
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x9F)) {
        D_801C1728_1C2328->f9f -= 1;
        if (D_801C1728_1C2328->f9f != 0) {
            D_801C1728_1C2328->f9c = (u16) (D_801C1728_1C2328->f9c + D_801C1728_1C2328->fa0);
        } else {
            D_801C1728_1C2328->f9c = (u16) D_801C1728_1C2328->f9a;
        }
    }
    func_8003C184_3CD84();
}
