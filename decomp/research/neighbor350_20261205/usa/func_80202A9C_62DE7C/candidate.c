typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_800358E8_364E8(void*, M2C_UNK *, void *, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_8020302C_62E40C(void *);               /* extern */
M2C_UNK func_802032E8_62E6C8(void *, M2C_UNK);      /* extern */
M2C_UNK func_80203F5C_62F33C(void *, void *, f32, f32, f32); /* extern */
M2C_UNK func_80203F88_62F368(void *);               /* extern */
M2C_UNK func_802046F0_62FAD0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_8014540;
extern M2C_UNK D_8020ABD0_635FB0;
extern M2C_UNK func_80202BE4_62DFC4;

void *func_80202A9C_62DE7C(void *arg0) {
    void *temp_v0;
    void *temp_v1;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0 = func_800358E8_364E8(arg0,&func_80202BE4_62DFC4, ((u32)(&D_8014540) + 0x40000000), &D_8020ABD0_635FB0, M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), (s32) M2C_FIELD(temp_v1, u16 *, 0x14), (s32) M2C_FIELD(temp_v1, u16 *, 0x16), (s32) M2C_FIELD(temp_v1, u16 *, 0x18), M2C_FIELD(temp_v1, f32 *, 0x1C), M2C_FIELD(temp_v1, f32 *, 0x20), M2C_FIELD(temp_v1, f32 *, 0x24), 0x4B5, 0);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0_2, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 5) = (u8) M2C_FIELD(temp_v1, u8 *, 5);
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0x9B;
        func_80203F5C_62F33C(temp_v0, arg0, -174.0f, -36.0f, 0.0f);
        func_80203F88_62F368(temp_v0);
        func_8020302C_62E40C(temp_v0);
        func_802032E8_62E6C8(temp_v0, 0);
        func_802032E8_62E6C8(temp_v0, 1);
        func_802032E8_62E6C8(temp_v0, 2);
        func_802046F0_62FAD0(temp_v0, 0x42480000, 0x43480000, 0xC3E10000, 0);
        func_802046F0_62FAD0(temp_v0, 0x42500000, 0x41200000, 0xC3C80000, 0);
    }
    return temp_v0;
}
