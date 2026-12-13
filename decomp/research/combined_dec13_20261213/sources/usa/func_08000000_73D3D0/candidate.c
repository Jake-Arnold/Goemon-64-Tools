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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(void *);             /* extern */
void *func_802171A8_5D2678(void *, void *, M2C_UNK); /* extern */
M2C_UNK func_8021927C_5D474C(void *);               /* extern */
extern void func_080000DC_73D4AC(void *, void *);
extern void func_080001D0_73D5A0(void *, void *);

void func_08000000_73D3D0(void *arg0, M2C_UNK arg1) {
    s32 var_s1;
    void *temp_v0;

    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_802171A8_5D2678)(arg0, func_080001D0_73D5A0, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x50;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x50);
        }
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((M2C_UNK (*)(void *))func_8021927C_5D474C)(arg0);
    ((M2C_UNK (*)(void *))func_8003521C_35E1C)(func_080000DC_73D4AC);
}
