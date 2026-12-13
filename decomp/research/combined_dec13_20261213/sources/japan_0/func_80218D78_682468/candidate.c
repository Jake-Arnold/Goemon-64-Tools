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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
typedef struct {u32 address; u16 id; u16 pad;} Frame;
typedef struct {u8 count; u8 index; u16 pad; Frame *frames;} Slot;
extern u32 D_8022EE28_698518[];
extern u32 func_800143D0_14FD0(u32,int);

s32 func_80218D78_682468(u8 *obj, u8 index, u8 delay) {
    Slot *s;
    u8 next;
    u32 addr;
    u16 id;
    s = (Slot *)(obj + 0x80) + index;
    if (!obj) return 0;
    if (!s->frames) return 0;
    if (s->count >= delay) {
        s->count = 0;
        next = s->index + 1;
        addr = s->frames[next].address;
        id = s->frames[next].id;
        if (id) {
            ++s->index;
            M2C_FIELD(obj,u32 *,0x38 + D_8022EE28_698518[index]*8) = func_800143D0_14FD0(addr,id);
            return 1;
        }
        s->index = 0;
        next = s->index;
        addr = s->frames[next].address;
        id = s->frames[next].id;
        M2C_FIELD(obj,u32 *,0x38 + D_8022EE28_698518[index]*8) = func_800143D0_14FD0(addr,id);
        return 0;
    }
    ++s->count;
    return 1;
}
