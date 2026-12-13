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
extern u32 D_8022A048_693A28[];
extern u32 func_80014840_15440(u32,u32);

s32 func_80213EB0_67D890(u8 *obj, u8 index, u8 delay) {
    Slot *s;
    Frame *frames;
    u32 addr;
    u8 next;
    u16 id;
    s = (Slot *)((u32)obj + 0x80 + index * 8);
    if (!obj) return 0;
    frames = s->frames;
    if (!frames) return 0;
    if (s->count >= delay) {
        s->count = 0;
        next = s->index + 1;
        addr = frames[next].address;
        id = frames[next].id;
        if (id) {
            ++s->index;
            M2C_FIELD(obj,u32 *,0x3C + D_8022A048_693A28[index]*8) = func_80014840_15440(addr,id);
            return 1;
        }
        return 0;
    }
    ++s->count;
    return 1;
}
