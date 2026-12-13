typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void * func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034EF8_35AF8(void *);                /* extern */
M2C_UNK func_8003522C_35E2C(void *, M2C_UNK *);     /* extern */
extern void func_80036260_36E60(void *);
M2C_UNK func_801E18E4_60CCC4(void *);               /* extern */
extern M2C_UNK D_8020AB20_635F00;
extern M2C_UNK D_8020B050_636430;
extern char func_08000000_6AC550[];
extern M2C_UNK func_801E2874_60DC54;

void *func_801E210C_60D4EC(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8, u16 arg9, u16 arg10) {
    func_80036260_36E60(arg0);
    if (func_8000DBF0_E7F0(arg0, (unsigned)(func_08000000_6AC550 + 0x40) + 0x40000000, 0, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4AB, 0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x30) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = arg5;
        M2C_FIELD(arg0, f32 *, 0x74) = arg6;
        M2C_FIELD(arg0, f32 *, 0x78) = arg7;
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) arg8;
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) arg9;
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) arg10;
        M2C_FIELD(arg0, M2C_UNK **, 0x9C) = &D_8020B050_636430;
        M2C_FIELD(arg0, s32 *, 0xA0) = 6;
        M2C_FIELD(arg0, s32 *, 0xA4) = 1;
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &D_8020AB20_635F00;
        func_801E18E4_60CCC4(arg0);
        func_8003522C_35E2C(arg0, &func_801E2874_60DC54);
        return arg0;
    }
    func_80034EF8_35AF8(arg0);
    return NULL;
}
