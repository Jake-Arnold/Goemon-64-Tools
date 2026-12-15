typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    s16 unk0;
    u8 pad2[0x2];
    s16 unk4;
    s16 unk6;
} State;
typedef struct {
    u8 pad0[0x3B07A];
    u16 unk3B07A;
    u16 unk3B07C;
    u8 pad3B07E[0x2];
    s16 unk3B080;
} Pad;
extern void func_8001036C_10F6C(s32);
extern void func_80010544_11144(s32,s32,s32,s32,s32,s32,s32,s32,s32);
extern void func_80038808_39408(s32);
extern Pad *g_system_ptr;
extern State D_801D5250_670F00;
extern s32 D_801D94A0_675150;
extern s32 D_801D94A4_675154;
extern s32 D_801D94A8_675158;
extern s32 D_801D94AC_67515C;
extern s32 D_801D94B0_675160;
void func_801D12B4_66CF64(s32 arg0, s32 arg1) {
    D_801D5250_670F00.unk0 = 2;
    if (D_801D5250_670F00.unk6 == 0) {
        if (g_system_ptr->unk3B07A & 0x800) {
            if (D_801D5250_670F00.unk4 != 1) {
                func_80038808_39408(0x2A6);
                D_801D5250_670F00.unk4 = 1;
            }
        } else if (g_system_ptr->unk3B07A & 0x400) {
            if (D_801D5250_670F00.unk4 != 2) {
                func_80038808_39408(0x2A6);
                D_801D5250_670F00.unk4 = 2;
            }
        } else {
            if (g_system_ptr->unk3B080 >= 0x15) {
                if (D_801D5250_670F00.unk4 != 1) {
                    func_80038808_39408(0x2A6);
                    D_801D5250_670F00.unk4 = 1;
                }
            } else if ((g_system_ptr->unk3B080 < -0x14) && (D_801D5250_670F00.unk4 != 2)) {
                func_80038808_39408(0x2A6);
                D_801D5250_670F00.unk4 = 2;
            }
        }
        if (g_system_ptr->unk3B07C & 0x8000) {
            D_801D5250_670F00.unk6 = (s16) D_801D5250_670F00.unk4;
            if (D_801D5250_670F00.unk6 == 1) {
                func_80038808_39408(0x167);
                func_80010544_11144(D_801D94A8_675158, D_801D94AC_67515C, 0x78, 0x9D, 0x40, 0x10, D_801D94A0_675150, 0, 0);
                func_80010544_11144(D_801D94A8_675158, D_801D94B0_675160, 0xB8, 0x9D, 0x10, 0x10, D_801D94A4_675154, 0, 0);
                func_8001036C_10F6C(D_801D94A8_675158);
                return;
            }
            if (D_801D5250_670F00.unk6 == 2) {
                func_80038808_39408(0x245);
                func_80010544_11144(D_801D94A8_675158, D_801D94AC_67515C, 0x78, 0xAD, 0x40, 0x10, D_801D94A0_675150, 0, 0x10);
                func_80010544_11144(D_801D94A8_675158, D_801D94B0_675160, 0xB8, 0xAD, 0x10, 0x10, D_801D94A4_675154, 0, 0x10);
                func_8001036C_10F6C(D_801D94A8_675158);
            }
        }
    }
}
