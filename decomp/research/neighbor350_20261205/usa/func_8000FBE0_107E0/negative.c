typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void *func_80034E08_35A08(void *,M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK func_80038B98_39798(s32);                   /* extern */
extern M2C_UNK func_8000F924_10524;

void *func_8000FBE0_107E0(void *parent, u16 arg1, s32 arg2, s32 arg3, f32 arg4) {
    void *temp_v0;

    temp_v0 = func_80034E08_35A08(parent,&func_8000F924_10524, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, u16 *, 0x5C) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x60) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0x64) = arg2;
    M2C_FIELD(temp_v0, f32 *, 0x68) = arg4;
    func_80038B98_39798(M2C_FIELD(temp_v0, u16 *, 0x5C));
    return temp_v0;
}
