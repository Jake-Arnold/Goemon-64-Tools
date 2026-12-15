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
extern M2C_UNK  func_80012490_13090(s32, s32);
#define func_80012490_13090 ((M2C_UNK  (*)(s32, s32))func_80012490_13090)
extern M2C_UNK  func_80023D48_24948(M2C_UNK);
#define func_80023D48_24948 ((M2C_UNK  (*)(M2C_UNK))func_80023D48_24948)
extern s32  func_80023D9C_2499C(M2C_UNK);
#define func_80023D9C_2499C ((s32  (*)(M2C_UNK))func_80023D9C_2499C)
extern M2C_UNK  func_80034E8C_35A8C(M2C_UNK *);
#define func_80034E8C_35A8C ((M2C_UNK  (*)(M2C_UNK *))func_80034E8C_35A8C)
extern s32  func_8003EE44_3FA44();
#define func_8003EE44_3FA44 ((s32  (*)())func_8003EE44_3FA44)
extern M2C_UNK  func_8021B3BC_5D694C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK);
#define func_8021B3BC_5D694C ((M2C_UNK  (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern M2C_UNK  func_8022526C_5E07FC(u8 *, M2C_UNK);
#define func_8022526C_5E07FC ((M2C_UNK  (*)(u8 *, M2C_UNK))func_8022526C_5E07FC)
extern M2C_UNK D_80162420_163020;
extern u8 D_CF89C[];
extern M2C_UNK func_080018D4_71CC94;
extern M2C_UNK func_08001A9C_71CE5C;
extern M2C_UNK func_80226CA4_5E2234;
extern s32 g_system_ptr;

void func_08001754_71CB14(u8 *arg0, u8 *arg1) {
    u8 *sp2C;

    sp2C = M2C_FIELD(arg0, u8 **, 0xD0);
    if (func_80023D9C_2499C(5) == 0) {
        func_8022526C_5E07FC(arg0, 0);
    }
    func_80012490_13090(M2C_FIELD(sp2C, s32 *, 8), M2C_FIELD(sp2C, s32 *, 0x10));
    if (func_8003EE44_3FA44() == 0) {
        func_80023D48_24948(4);
        if (func_80023D9C_2499C(0x7D) != 0) {
            func_80023D48_24948(0x7D);
            func_8021B3BC_5D694C(arg0, 0, 0x3E800000, 1);
            func_80034E8C_35A8C(&func_08001A9C_71CE5C);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0x68) &= ~0x400;
        *(s32 *)(D_CF89C + g_system_ptr) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(&D_80162420_163020, u16 *, 0x14E);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(&D_80162420_163020, s32 *, 0x150);
        M2C_FIELD(arg1, u16 *, 0x7E) = (u16) M2C_FIELD(&D_80162420_163020, u16 *, 0x154);
        M2C_FIELD(arg1, s8 *, 0x7C) = (s8) M2C_FIELD(&D_80162420_163020, u16 *, 0x156);
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_080018D4_71CC94;
        func_80034E8C_35A8C(&func_80226CA4_5E2234);
    }
}
