typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

void func_08000000_6D5F50(void *);
void func_8003521C_35E1C(void (*)());
extern void func_0800055C_6D64AC();

void func_080004C8_6D6418(void *arg0, void *arg1) {
    f32 divisor = 8.0f;
    s32 temp_v0;
    func_08000000_6D5F50(arg0);
    M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) - 0x21);
    M2C_FIELD(arg1, f32 *, 0xC) += (f32) M2C_FIELD(arg0, u8 *, 0x9A) / divisor;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((void (*)(void (*)()))func_8003521C_35E1C)(&func_0800055C_6D64AC);
    }
}
