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

typedef struct Palette { u8 channels[116]; u32 tail; } Palette;
extern Palette *D_8016DC88_16E888;
extern Palette D_80071188_71D88;
extern s32 D_8016DCD8_16E8D8, D_8016DCDC_16E8DC;
extern void func_80019280_19E80(s32);
void func_80018044_18C44(u8 *data) {
    if (D_8016DCD8_16E8D8 < 0) {
        if (data[3]==0) {
            D_8016DC88_16E888[1] = D_8016DC88_16E888[0];
            D_8016DCD8_16E8D8 = D_8016DCDC_16E8DC;
        } else {
            D_8016DC88_16E888[1] = D_80071188_71D88;
            D_8016DCD8_16E8D8 = 0;
        }
        D_8016DC88_16E888++;
    }
    D_8016DC88_16E888->channels[0] = D_8016DC88_16E888->channels[4] = data[0];
    D_8016DC88_16E888->channels[1] = D_8016DC88_16E888->channels[5] = data[1];
    D_8016DC88_16E888->channels[2] = D_8016DC88_16E888->channels[6] = data[2];
    func_80019280_19E80(0);
}
