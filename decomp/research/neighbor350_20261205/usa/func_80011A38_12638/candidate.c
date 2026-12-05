typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_80035EEC_36AEC(void*,s32,s32);        /* extern */
extern M2C_UNK D_80063930_64530;

void *func_80011A38_12638(void *arg0,s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80035EEC_36AEC(arg0,2,1);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s8 *, 4) = 2;
    M2C_FIELD(temp_v0, void **, 0x2C) = (void *) ((u32)&D_80063930_64530 + 0x40000000);
    M2C_FIELD(temp_v0, s8 *, 5) = (s8) arg1;
    M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
    return temp_v0;
}
