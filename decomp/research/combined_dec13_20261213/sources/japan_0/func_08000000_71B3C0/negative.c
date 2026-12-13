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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_080025BC_71D97C();
M2C_UNK func_0800286C_71DC2C();
s32 func_80014480_15080();
s32 func_80023D9C_2499C();
M2C_UNK func_80034B44_35744();
M2C_UNK func_80034E8C_35A8C();
M2C_UNK func_8021DB18_5D90A8();
M2C_UNK func_80226800_5E1D90();
M2C_UNK func_8022697C_5E1F0C();
extern f32 D_080035F4_71E9B4;
extern M2C_UNK func_080001DC_71B59C;
extern s32 g_system_ptr;

void func_08000000_71B3C0(void *arg0, void *arg1) {
    f32 scale;
    s32 temp_v0;

    if ((((s32 (*)())func_80023D9C_2499C)(0x28) != 0) && (((s32 (*)())func_80023D9C_2499C)(0x31) == 0)) {
        ((M2C_UNK (*)())func_80034B44_35744)();
        return;
    }
    temp_v0 = ((s32 (*)())func_80014480_15080)(g_system_ptr + 0xC7FA4, 0x14);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((M2C_UNK (*)())func_80034B44_35744)();
        return;
    }
    if ((((s32 (*)())func_80023D9C_2499C)(0xA) != 0) || (((s32 (*)())func_80023D9C_2499C)(0x28) != 0)) {
        scale = D_080035F4_71E9B4;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg1, f32 *, 8) = -6.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 21.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -107.0f;
    }
    if ((((s32 (*)())func_80023D9C_2499C)(0x2A) != 0) || (((s32 (*)())func_80023D9C_2499C)(0x2B) != 0) || (((s32 (*)())func_80023D9C_2499C)(0x2C) != 0)) {
        func_080025BC_71D97C(arg0);
    }
    func_0800286C_71DC2C(arg0);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x28E;
    ((M2C_UNK (*)())func_8022697C_5E1F0C)(arg0, 0, 0x3E800000, 1);
    ((M2C_UNK (*)())func_80226800_5E1D90)(arg0);
    M2C_FIELD(arg0, s8 *, 0x99) = 8;
    if ((((s32 (*)())func_80023D9C_2499C)(0xA) != 0) || (((s32 (*)())func_80023D9C_2499C)(0x28) != 0)) {
        ((M2C_UNK (*)())func_8021DB18_5D90A8)(arg0, 0x1388, 0x64, 0);
        M2C_FIELD(arg0, s8 *, 0x6E) = 2;
    }
    ((M2C_UNK (*)())func_80034E8C_35A8C)(&func_080001DC_71B59C);
}
