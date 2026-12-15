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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
u16 func_800039C4_45C4(f32, f32);
s32 func_8001CF24_1DB24(f32 *);
void func_8001CFF0_1DBF0(void *, f32 *, f32 *);
extern u8 *D_80201514_5BD4E4;
extern void *D_80201524_5BD4F4;
typedef struct { u16 angle, data[3]; } AngleRecord;
extern AngleRecord D_80201838_5BD808[][5];

void func_801DA814_5967E4(void *arg0, void *arg1) {
    f32 rotated[3];
    f32 vec[3];
    u16 var_v1;

    var_v1 = D_80201838_5BD808[M2C_FIELD(arg0, u8 *, 0x98)][M2C_FIELD(arg0, u8 *, 0x70)].angle;
    if (M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, void **, 0x5C), u8 *, 0x59) != 0) {
        var_v1 = 0x500;
    }
    M2C_FIELD(arg0, u16 *, 0x6E) = var_v1;
    if (M2C_FIELD(arg0, u8 *, 0x98) != 0x11) {
        vec[0] = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(D_80201524_5BD4F4, f32 *, 8);
        vec[2] = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(D_80201524_5BD4F4, f32 *, 0x10);
        vec[1] = 0.0f;
        if (func_8001CF24_1DB24(vec) != 0) {
            func_8001CFF0_1DBF0(D_80201514_5BD4E4 + 0xB4, rotated, vec);
            rotated[0] = 0.0f;
            if (rotated[2] < 0.0f) {
                if ((func_8001CF24_1DB24(rotated) != 0) && (M2C_FIELD(arg0, u16 *, 0x98) != 0)) {
                    var_v1 += func_800039C4_45C4(-rotated[2], rotated[1]);
                }
            }
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xA2) == 0) || ((s32) M2C_FIELD(arg0, u16 *, 0x6E) < (s32) var_v1)) {
        M2C_FIELD(arg0, u16 *, 0x6E) = var_v1;
        M2C_FIELD(arg0, u8 *, 0xA2) = 0U;
    }
}
