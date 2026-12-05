typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_80026AAC_276AC;
#define CALL_func_8002676C_2736C ((M2C_UNK (*)(void *,s32))&func_80026AAC_276AC)

void func_0800101C_6AE3DC(s32 arg0, void *arg1) {
    struct { f32 x,y,z;u8 rest[72-12]; } q;

    q.x = M2C_FIELD(arg1, f32 *, 8);
    q.z = M2C_FIELD(arg1, f32 *, 0x10);
    CALL_func_8002676C_2736C(&q,arg0);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(&q, f32*,0x1c);
}
