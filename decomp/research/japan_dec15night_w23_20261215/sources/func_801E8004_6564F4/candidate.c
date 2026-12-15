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
void func_801E81B4_6566A4(u8 *, u8 *);
extern void (*D_801F3920_661E10[])();

void func_801E8004_6564F4(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0xEC);
    D_801F3920_661E10[FIELD(arg0, u8 *, 0x5C)]();
    if (FIELD(temp_v0, s16 *, 0) & 1) {
        u32 temp_a3 = FIELD(temp_v0, u8 *, 0x317);
        register u32 temp_a2 = FIELD(arg0, u8 *, 0x5D);
        if ((s32) temp_a2 < (s32) temp_a3) {
            u8 *var_v0;
            u8 *var_v1;
            FIELD(arg0, u8 *, 0x5D) = (u8) (temp_a2 + 1);
            FIELD(arg0, u8 **, 0x1C) = arg1;
            var_v1 = FIELD(arg1, u8 **, 0);
            FIELD(arg0, u8 **, 0x18) = var_v1;
            var_v0 = FIELD(var_v1, u8 **, 0);
            if (var_v0 != 0) {
                do {
                    var_v1 = var_v0;
                    var_v0 = FIELD(var_v0, u8 **, 0);
                } while (var_v0 != 0);
            }
            FIELD(var_v1, u8 **, 0) = arg1;
            FIELD(arg1, u8 **, 0) = 0;
            FIELD(arg1, f32 *, 0x10) = (f32) ((u32)temp_a3 * 50.0);
        }
    }
    {
    s32 angle;
    angle = FIELD(arg0, u16 *, 0x64);
    angle += 8;
    FIELD(arg0, u16 *, 0x64) = angle & 0x7FF;
    angle = FIELD(arg0, u16 *, 0x66);
    angle += 8;
    FIELD(arg0, u16 *, 0x66) = angle & 0x3FF;
    angle = FIELD(arg0, u16 *, 0x68);
    angle -= 8;
    FIELD(arg0, u16 *, 0x68) = angle & 0x7FF;
    angle = FIELD(arg0, u16 *, 0x6A);
    angle += 8;
    FIELD(arg0, u16 *, 0x6A) = angle & 0x3FF;
    }
    func_801E81B4_6566A4(arg0, arg1);
}
