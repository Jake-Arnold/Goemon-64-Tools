typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_0800078C_70378C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern unsigned char func_80023B00_24700[];
#define call_func_80023E40_24A40 ((void (*)(M2C_UNK))func_80023B00_24700)
extern unsigned char func_80023B54_24754[];
#define call_func_80023E94_24A94 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_08000490_703490;

void func_08000410_703410(void *arg0, M2C_UNK arg1) {
    s16 *fields = (s16 *)((s8 *)arg0 + 0xC0);
    func_0800078C_70378C(arg0, 0xFF, 0xFF, 0xFF, 0);
    if (call_func_80023E94_24A94(2) != 0) {
        call_func_80023E40_24A40(2);
        fields[0] = 0;
        fields[1] = 0x96;
        call_func_8003521C_35E1C(&func_08000490_703490);
    }
}
