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
M2C_UNK func_80032B20_33720(void *, void *, s32, s32, s32); /* extern */
M2C_UNK func_801DD6E0_5995F0(void *, u16);          /* extern */
extern u16 *D_802042A8_5C01B8[];
extern u8 D_8020D250_5C9160[][4];

void func_801DD720_599630(void *arg0, u8 arg1) {
    u16 *temp_s5;
    s32 var_s0;


    u16 temp_a1;

    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        temp_s5 = D_802042A8_5C01B8[arg1];
        if (temp_s5 != 0) {
            for (var_s0=0; var_s0<4; var_s0++) {
                *(D_8020D250_5C9160[M2C_FIELD(arg0, u8 *, 0x90)] + var_s0) = 0;
            }
            func_80032B20_33720(arg0, D_8020D250_5C9160[M2C_FIELD(arg0, u8 *, 0x90)], M2C_FIELD(arg0, s32 *, 0xD0), M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0x1C), (s32) M2C_FIELD(arg0, u8 *, 0xDB));
            var_s0 = 0;
            do {
                if (*(D_8020D250_5C9160[M2C_FIELD(arg0, u8 *, 0x90)] + var_s0) != 0) {
                    temp_a1 = *(temp_s5 + var_s0);
                    if (temp_a1 != 0xFFFF) {
                        func_801DD6E0_5995F0(arg0, temp_a1);
                    }
                }
                var_s0 += 1;
            } while (var_s0 != 4);
        }
    }
}
