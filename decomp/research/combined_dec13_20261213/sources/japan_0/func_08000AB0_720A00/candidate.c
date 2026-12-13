typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_08000860_7207B0(void *);
void func_8000F1E0_FDE0(int, int *, void *, int);
void func_80034E8C_35A8C(int *);
void func_8021B3BC_5D694C(void *, int, int, int);
void func_8021F254_5DA7E4(void *, f32);
void func_80229AC0_5E5050(void *, int);
void func_8022B618_5E6BA8(void *);
extern f32 D_08001D3C_721C8C;
extern void *D_8020151C_5BD4EC;
extern int D_802119E0_5CD9B0;
extern int func_08000C24_720B74;

void func_08000AB0_720A00(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    if (FIELD(arg0, s32 *, 0xD8) != 0) {
        if (++FIELD(arg0, s32 *, 0xD8) == 3) {
            ((void (*)(void *, f32))func_8021F254_5DA7E4)(arg0, 2.0f);
            ((void (*)(int, int *, void *, int))func_8000F1E0_FDE0)(0x105, &D_802119E0_5CD9B0, arg1, 0x43C80000);
            FIELD(arg0, s32 *, 0xD8) = 0;
        }
        ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
        ((void (*)(void *, int))func_80229AC0_5E5050)(arg0, 2);
        return;
    }
    if (func_08000860_7207B0(arg0) == 0) {
        ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
        ((void (*)(void *, int))func_80229AC0_5E5050)(arg0, 2);
        temp_f0 = FIELD(arg1, f32 *, 0x10) - FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
        temp_f2 = FIELD(arg1, f32 *, 8) - FIELD(D_8020151C_5BD4EC, f32 *, 8);
        if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= D_08001D3C_721C8C) {
            FIELD(arg0, s16 *, 0xDC) = 0x64;
            FIELD(arg0, s16 *, 0xD8) = (s16) (s32) FIELD(arg1, f32 *, 8);
            FIELD(arg0, s16 *, 0xDA) = (s16) (s32) FIELD(arg1, f32 *, 0x10);
            ((void (*)(void *, int, int, int))func_8021B3BC_5D694C)(arg0, 1, 0x3E800000, 1);
            ((void (*)(int *))func_80034E8C_35A8C)(&func_08000C24_720B74);
        }
    }
}
