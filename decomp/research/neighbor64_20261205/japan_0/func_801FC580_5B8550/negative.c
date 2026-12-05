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

void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void func_80034EBC_35ABC(M2C_UNK *);             /* extern */
s32 func_801ECFB8_5A8F88(s32);                      /* extern */
void func_802001B4_5BC184();                     /* extern */
typedef struct { char pad0[45085]; u8 atb01d; } Group;

extern s32 D_80201514_5BD4E4;
extern M2C_UNK func_801FC5FC_5B85CC;
extern M2C_UNK func_801FC6E4_5B86B4;

extern union {struct {char _pad[196608];Group data;} group;
struct {char _pad[850096];s32 data;} retval;
u8 storage[0xd0000];} g_system;
#define GROUP g_system.group.data
#define RETVAL g_system.retval.data
void func_801FC580_5B8550(s32 arg0, M2C_UNK arg1) {
    func_802001B4_5BC184();
    func_80034EBC_35ABC(&func_801FC6E4_5B86B4);
    GROUP.atb01d = (u8) (GROUP.atb01d - 2);
    if (GROUP.atb01d == 0) {
        RETVAL = func_801ECFB8_5A8F88(D_80201514_5BD4E4);
        func_80034E8C_35A8C(&func_801FC5FC_5B85CC);
    }
}
