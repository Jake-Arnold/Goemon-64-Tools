typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034B44_35744(void *);                /* extern */
M2C_UNK func_8021EB78_5DA108(void *, f32);          /* extern */
extern void func_8021EFDC_5DA56C(void *, int, int, int, int);
extern f64 D_8023EC10_5FA1A0;
extern f64 D_8023EC18_5FA1A8;

void func_80216CA0_5D2230(void *arg0, void *arg1) {
    f64 temp_f0;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x80);
    M2C_FIELD(arg0, u8 *, 0xD0) -= 10;
    func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0, 0, 0);
    temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0xD4);
    if (!(temp_f0 < D_8023EC10_5FA1A0)) {
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (temp_f0 + D_8023EC18_5FA1A8);
        func_8021EB78_5DA108(arg0, M2C_FIELD(arg0, f32 *, 0xD4));
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        func_80034B44_35744(arg0);
    }
}
