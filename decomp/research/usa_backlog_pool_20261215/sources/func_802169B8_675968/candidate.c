typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
typedef struct { u8 type; u8 pad[3]; int value, unused; } Item;
typedef struct { int unused[3]; Item items[6]; } List;
typedef struct { s32 n; } Id;
extern List D_80217020_675FD0[];
void func_8021684C_6757FC(s32, u8);
s32 func_802169B8_675968(s32 arg0, Id arg1) {
    s32 val = D_80217020_675FD0[arg0].items[arg1.n].value;
    func_8021684C_6757FC(val, D_80217020_675FD0[arg0].items[arg1.n].type);
    return val;
}
