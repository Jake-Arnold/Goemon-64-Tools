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
M2C_UNK func_8003AD28_3B928();                      /* extern */
M2C_UNK func_8003AEB0_3BAB0();                      /* extern */
M2C_UNK func_8003AFB0_3BBB0();                      /* extern */
M2C_UNK func_8003B304_3BF04();                      /* extern */
M2C_UNK func_8003B348_3BF48();                      /* extern */
M2C_UNK func_8003B394_3BF94();                      /* extern */
M2C_UNK func_8003C108_3CD08();                      /* extern */
M2C_UNK func_8003C620_3D220();                      /* extern */
extern void *D_801C1728_1C2328;

void func_8003AC0C_3B80C(void) {
    u8 temp_v1;



    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x7D) != 0) {
        func_8003C620_3D220();
    }
    if (M2C_FIELD(D_801C1728_1C2328, u16 *, 0x9A) != 0) {
        func_8003C108_3CD08();
    }
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 6) & 2) {
        func_8003AEB0_3BAB0();
    }
    if ((M2C_FIELD(D_801C1728_1C2328, u8 *, 0x22) != 0) && (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x21) == 1)) {
        func_8003B348_3BF48();
        return;
    }
    temp_v1 = M2C_FIELD(D_801C1728_1C2328, u8 *, 0x24);
    if (temp_v1 != 0) {
        M2C_FIELD(D_801C1728_1C2328, u8 *, 0x24) = (u8) (temp_v1 - 1);
        if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x24) == 0) {
            func_8003B304_3BF04();
            return;
        }
    }
    if (M2C_FIELD(D_801C1728_1C2328, u16 *, 0x4C) != 0) {
        func_8003B394_3BF94();
    }
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 6) & 1) {
        func_8003AFB0_3BBB0();
        return;
    }
    func_8003AD28_3B928();
}
