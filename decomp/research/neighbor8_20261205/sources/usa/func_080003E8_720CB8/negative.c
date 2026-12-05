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

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_08000880_721150(void *, f32, f32, f32, u16, u16, u16);
extern char func_8021664C_5D1B1C;
extern char func_80219E08_5D52D8;
void func_080003E8_720CB8(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {                                 /* switch 1; irregular */
    case 0x4:                                         /* switch 1 */
        ((M2C_UNK (*)(s32, f32)) &func_80219E08_5D52D8)(arg0, 1.0f);
        switch (arg1) {                             /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 0, 0.05f, 1);
            func_08000880_721150((void *) arg0, 2.0f, -28.0f, 1.0f, 0U, 0x300U, 0U);
            return;
        case 1:                                     /* switch 2 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 1, 0.05f, 1);
            func_08000880_721150((void *) arg0, 2.0f, -28.0f, 1.0f, 0U, 0x200U, 0U);
            return;
        case 2:                                     /* switch 2 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 2, 0.05f, 1);
            func_08000880_721150((void *) arg0, 2.0f, -28.0f, 1.0f, 0U, 0x300U, 0U);
            return;
        case 3:                                     /* switch 2 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 3, 0.05f, 1);
            func_08000880_721150((void *) arg0, 2.0f, -28.0f, 1.0f, 0U, 0x300U, 0U);
            return;
        }
        break;
    case 1:                                         /* switch 1 */
        ((M2C_UNK (*)(s32, f32)) &func_80219E08_5D52D8)(arg0, 0.75f);
        switch (arg1) {                             /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 4, 0.05f, 1);
            func_08000880_721150((void *) arg0, 1.0f, -24.0f, 3.0f, 0U, 0x2FFU, 0U);
            return;
        case 1:                                     /* switch 3 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 5, 0.05f, 1);
            func_08000880_721150((void *) arg0, 1.0f, -24.0f, 3.0f, 0U, 0x2FFU, 0U);
            return;
        case 2:                                     /* switch 3 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 6, 0.05f, 1);
            func_08000880_721150((void *) arg0, 1.0f, -24.0f, 3.0f, 0U, 0x2FFU, 0U);
            return;
        case 3:                                     /* switch 3 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 7, 0.05f, 1);
            func_08000880_721150((void *) arg0, 1.0f, -24.0f, 3.0f, 0U, 0x2FFU, 0U);
            return;
        }
        break;
    case 2:                                         /* switch 1 */
        ((M2C_UNK (*)(s32, f32)) &func_80219E08_5D52D8)(arg0, 0.5f);
        switch (arg1) {                             /* switch 4; irregular */
        case 0:                                     /* switch 4 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 8, 0.0625f, 1);
            func_08000880_721150((void *) arg0, 0.0f, -11.0f, 0.0f, 0x300U, 0U, 0U);
            return;
        case 1:                                     /* switch 4 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 9, 0.0625f, 1);
            func_08000880_721150((void *) arg0, 0.0f, -11.0f, 0.0f, 0x300U, 0x130U, 0U);
            return;
        case 2:                                     /* switch 4 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 0xA, 0.1f, 1);
            func_08000880_721150((void *) arg0, -1.0f, -11.0f, -1.0f, 0U, 0x39FU, 0U);
            return;
        case 3:                                     /* switch 4 */
            ((void (*)(void *, s32, f32, s32)) &func_8021664C_5D1B1C)((void *) arg0, 0xB, 0.2f, 1);
            func_08000880_721150((void *) arg0, -8.0f, -10.0f, -6.0f, 0U, 0x3FU, 0U);
            return;
        }
        break;
    }
}
