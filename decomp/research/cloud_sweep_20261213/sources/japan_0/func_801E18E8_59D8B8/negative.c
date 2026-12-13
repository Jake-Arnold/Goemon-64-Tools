typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_801E019C_59C16C(void *,M2C_UNK);              /* extern */
M2C_UNK func_801E7664_5A3634(void *);               /* extern */
extern M2C_UNK D_80161DCC_1629CC;
extern s32 D_80161E88_162A88[];

s32 func_801E18E8_59D8B8(void *arg0) {
    volatile u32 reject_control = 1;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0x60);
    if ((temp_v0 == 3) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0x36) == 0x14) && (M2C_FIELD(&D_80161DCC_1629CC, s32 *, 0x28) == 1)) {
        if ((M2C_FIELD(&D_80161E88_162A88[temp_v0],s32 *,0x14) > 0) && ((M2C_FIELD(arg0, u8 *, 0xCC)==0)||(M2C_FIELD(arg0, u8 *, 0xCC)==1))) {
            if (M2C_FIELD(&D_80161E88_162A88[temp_v0],s32 *,0x14) == 1) {
                func_801E019C_59C16C(arg0,0x9C);
            } else if (M2C_FIELD(&D_80161E88_162A88[temp_v0],s32 *,0x14) == 2) {
                func_801E019C_59C16C(arg0,0x9F);
            }
            func_801E7664_5A3634(arg0);
            return 1;
        }
    }
    return 0;
}
