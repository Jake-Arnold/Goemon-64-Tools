typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
typedef struct { u16 key; u16 pad; s32 value; } Slot;
void func_800139A4_145A4(u16 i) {
    if (i<48) ((Slot *)D_80167FC0_168BC0)[i++].key=0;
    while (i++<48) ((Slot *)D_80167FC0_168BC0)[i].value = ((Slot *)D_80167FC0_168BC0)[i].key = 0;
}
