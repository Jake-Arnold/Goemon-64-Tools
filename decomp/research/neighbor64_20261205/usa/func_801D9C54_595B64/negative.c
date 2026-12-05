#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80014218_14E18(void *, void *);        /* extern */

struct CoordPair { int pos[2]; };
void func_801D9C54_595B64(void *arg0) {
    void *temp_v0;
    void **temp_v1;
    void *temp_a0;

    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, void ***, 0);
            if (temp_v1 != NULL) {
                temp_a0 = *temp_v1;
                if ((temp_a0 != NULL) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x69) == 0)) {
                    *(struct CoordPair *)((s8*)temp_a0+0x34) = *(struct CoordPair *)((s8*)temp_v0+0x34);
                    func_80014218_14E18(temp_a0, arg0);
                    M2C_FIELD(temp_a0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x2C) + 2);
                    M2C_FIELD(temp_a0, f32 *, 0x28) = (f32) M2C_FIELD(temp_v0, f32 *, 0x28);
                    M2C_FIELD(temp_a0, f32 *, 0x70) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
                }
            }
        }
    }
}
