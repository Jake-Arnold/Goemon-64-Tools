typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif

typedef struct {
    u8 pad0[0x1B4];
    s32 unk1B4;
    u16 unk1B8;
    u8 unk1BA[4];
    u8 unk1BE[1];
} SubStruct_800239B8;

typedef struct {
    u8 pad0[0x3FC];
    s32 unk3FC;
} Struct_800239B8;

void func_80023ADC_246DC(s32);
s32 osPfsDeleteFile(void *, u16, u32, u8 *, u8 *);
extern Struct_800239B8 *D_80168E84_169A84;

s32 func_800239B8_245B8(s32 arg0) {
    s32 ret;
    SubStruct_800239B8 *entry;

    entry = (SubStruct_800239B8 *)((u8 *)D_80168E84_169A84 + (arg0 * 0x20));
    ret = osPfsDeleteFile(D_80168E84_169A84, entry->unk1B8, entry->unk1B4, entry->unk1BE, entry->unk1BA);
    func_80023ADC_246DC(ret);
    D_80168E84_169A84->unk3FC = ret;
    return ret + 1;
}
