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
u8 func_801DACDC_596BEC(void *, u8);      /* extern */
void func_801DD720_599630(void *, u8);      /* extern */
M2C_UNK func_801E7F50_5A3E60();                     /* extern */
s32 func_801F70B0_5B2FC0(void *, M2C_UNK);          /* extern */
M2C_UNK func_801F7140_5B3050(void *, M2C_UNK);      /* extern */
extern u8 D_8008CCC0_8D8C0[];
extern u16 D_800C7DB2[];

void func_801F6B34_5B2A44(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *temp_v0_2;

    func_801E7F50_5A3E60();
    func_801DD720_599630(arg0, 0x10);
    temp_v0 = (M2C_FIELD(arg0, u8 *, 0x90) * 0x18) + 0x38000 + D_8008CCC0_8D8C0;
    if (M2C_FIELD(temp_v0, u16 *, 0x30F4) & 0x8000) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0xAC) = 3.0f;
    } else if (M2C_FIELD(temp_v0, u16 *, 0x30F2) & 0x8000) {
        temp_v0_2 = M2C_FIELD(arg0, void **, 0x5C);
        if (M2C_FIELD(temp_v0_2, f32 *, 0xAC) < 1.5f) {
            M2C_FIELD(temp_v0_2, f32 *, 0xAC) = 1.5f;
        }
    }
    func_801F7140_5B3050(arg0, 0x41200000);
    if (M2C_FIELD(D_800C7DB2, u16 *, (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) & 0x4000) {
        func_801DACDC_596BEC(arg0, 0xB2);
    }
    if (func_801F70B0_5B2FC0(arg0, 0x3DCCCCCD) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0xAC) = 0.0f;
        func_801DACDC_596BEC(arg0, 0xB1);
    }
}
