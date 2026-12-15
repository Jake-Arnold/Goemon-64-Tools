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
extern s32 func_80023CF8_248F8();
#define call_func_80023CF8_248F8 ((M2C_UNK  (*)(s32))(u32)func_80023CF8_248F8)
extern s32 func_80023D9C_2499C();
#define call_func_80023D9C_2499C ((s32  (*)(M2C_UNK))(u32)func_80023D9C_2499C)
extern s32 func_80034E8C_35A8C();
#define call_func_80034E8C_35A8C ((M2C_UNK  (*)(M2C_UNK *))(u32)func_80034E8C_35A8C)
extern s32 func_80035F4C_36B4C();
#define call_func_80035F4C_36B4C ((M2C_UNK  (*)(u8 *))(u32)func_80035F4C_36B4C)
extern s32 func_8003CF80_3DB80();
#define call_func_8003CF80_3DB80 ((M2C_UNK  (*)(M2C_UNK))(u32)func_8003CF80_3DB80)
extern s32 func_8021CDBC_5D834C();
#define call_func_8021CDBC_5D834C ((M2C_UNK  (*)(u8 *, M2C_UNK))(u32)func_8021CDBC_5D834C)
extern M2C_UNK func_0800083C_72F64C;

void func_08000668_72F478(u8 *arg0, M2C_UNK arg1) {
    switch (M2C_FIELD(arg0, s32 *, 0xD8)) {
    case 0:
        if (call_func_80023D9C_2499C(0x2A) != 0) {
            call_func_8003CF80_3DB80(0x7D);
        } else if (call_func_80023D9C_2499C(0x2B) != 0) {
            call_func_8003CF80_3DB80(0x7B);
        } else {
            call_func_8003CF80_3DB80(0x77);
        }
        break;
    case 1:
        if (call_func_80023D9C_2499C(0x2A) != 0) {
            call_func_8003CF80_3DB80(0x7F);
        } else if (call_func_80023D9C_2499C(0x2B) != 0) {
            call_func_8003CF80_3DB80(0x78);
        } else {
            call_func_8003CF80_3DB80(0x77);
        }
        break;
    case 2:
        if (call_func_80023D9C_2499C(0x2A) != 0) {
            call_func_8003CF80_3DB80(0x7F);
        } else if (call_func_80023D9C_2499C(0x2B) != 0) {
            call_func_8003CF80_3DB80(0x7B);
        } else {
            call_func_8003CF80_3DB80(0x74);
        }
        break;
    }
    call_func_8021CDBC_5D834C(arg0, 0);
    call_func_80023CF8_248F8(M2C_FIELD(arg0, s32 *, 0xD4));
    call_func_80035F4C_36B4C(arg0);
    call_func_80034E8C_35A8C(&func_0800083C_72F64C);
}
