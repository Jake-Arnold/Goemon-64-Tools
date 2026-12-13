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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

typedef struct { u8 bytes[0x2D0]; void *actors[16]; u8 gap[5], count; } Tracker;
extern u8 (*D_801EE290_65D0E0[])(void *,void *);

void func_801E462C_65347C(Tracker *arg0, void **arg1, u8 arg2) {


    u8 var_s0;

    s8 flag; u8 var_v1;
    u8 temp_fp;
    u8 temp_s3;
    void *temp_s1;
    void *temp_s2;

    temp_fp = arg0->count;

    if ((temp_fp != 0) && (arg2 != 0)) {
        do {
            --arg2;
            temp_s2 = arg1[arg2];

            var_v1 = 0;
            var_s0 = temp_fp;
            flag=M2C_FIELD(temp_s2, s8 *, 0x74);
            
            if (flag & 0x40) {
                temp_s3 = M2C_FIELD(temp_s2, u8 *, 0x75);
                do {
                --var_s0;
                temp_s1 = arg0->actors[var_s0];

                if (!(M2C_FIELD(temp_s1, s8 *, 0x74) & 0x80)) {
                    var_v1 = D_801EE290_65D0E0[temp_s3](temp_s1, temp_s2);
                }
                } while (!var_v1 && var_s0);
                if (var_v1 != 0) {
                    M2C_FIELD(temp_s2, s8 *, 0x74) = (s8) (M2C_FIELD(temp_s2, s8 *, 0x74) | 0x80);
                    M2C_FIELD(temp_s1, s8 *, 0x74) = -0x80;
                }
            }
        } while (arg2 != 0);
    }
}
