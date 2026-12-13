typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_08000000_6D5F50();                     /* extern */
extern unsigned char func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_080002BC_6D620C;

void func_080001E8_6D6138(void *arg0, void *arg1) {
    float interval = 8.0f;

    func_08000000_6D5F50();
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) + 0x20);
    M2C_FIELD(arg1, f32 *, 0xC) -= (f32)M2C_FIELD(arg0, u8 *, 0x9A) / interval;
    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x02800100);
        M2C_FIELD(arg0, u16 *, 0xD0) = 1;
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, u16 *, 0xD0);
        call_func_8003521C_35E1C(&func_080002BC_6D620C);
    }
}
