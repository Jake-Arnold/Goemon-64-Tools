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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern f32 func_8001B13C_1BD3C(void *);
#define FRAMES ((f32 (*)(void *))func_8001B13C_1BD3C)
s32 func_80036EF4_37AF4();
s32 func_80038838_39438(s32);
s32 func_801E019C_59C16C(u8 *, s32);
typedef struct { u16 flags; u8 rest[22]; } Entry;
extern struct { u8 pad[0x3B0F4]; Entry entries[256]; } g_system;

void func_801FB190_5B7160(u8 *arg0, u8 *arg1) {

    FIELD(arg0, u8 *, 0x30) = (u8) (FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    if ((FRAMES(arg1) - 1.0f) <= FIELD(arg1, f32 *, 0x28)) {
        if (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30)++ == 0) {
            func_80038838_39438(0x170);
            func_80038838_39438(0xD);
            return;
        }
        if (((s32) FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30) < 0x97) && (g_system.entries[FIELD(arg0, u8 *, 0x90)].flags & 0x4000)) {
            func_801E019C_59C16C(arg0, 0xA3);
            func_80038838_39438(0x8170);
            func_80038838_39438(0xE);
            return;
        }
        if ((s32) FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x30) >= 0x96) {
            func_801E019C_59C16C(arg0, 0xA3);
            func_80036EF4_37AF4();
        }
    }
}
