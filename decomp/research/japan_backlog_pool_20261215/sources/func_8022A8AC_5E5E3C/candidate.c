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
extern u8 D_80162420_163020[];

void func_8022A8AC_5E5E3C(void) {
    s32 var_v0;
    s32 temp_v0;
    s32 end;
    u8 *var_a0;
    u8 *start;
    u8 *var_a1;

    end = 0xFFFF;
    var_v0 = 0;
    start = FIELD(&D_80162420_163020, u8 **, 0x158);
    if (start != NULL) {
        var_a0 = (u8 *)start;
        var_a1 = FIELD(&D_80162420_163020, u8 **, 0x15C);
loop_2:
        if ((var_v0 != 0) || !(FIELD(var_a0, u16 *, 6) & 0xC000)) {
            var_a0 += 8;
            if (!(FIELD(var_a0, u16 *, -2) & 0xC000)) {
                var_v0 += 1;
                goto loop_2;
            }
        }
        if (var_a1 != NULL) {
loop_7:
            temp_v0 = FIELD(var_a1, u16 *, 2);
            if ((temp_v0 != 0) && (end != temp_v0)) {
                var_a1 += 4;
                goto loop_7;
            }
        }
    }
}
