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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern s32 func_80013D54_14954();
#define func_80013D54_14954 ((s32 (*)())&func_80013D54_14954)
extern int func_80034C90_35890();
#define func_80034C90_35890 ((int (*)())&func_80034C90_35890)
extern int func_80034E8C_35A8C();
#define func_80034E8C_35A8C ((int (*)())&func_80034E8C_35A8C)
extern int func_80038808_39408();
#define func_80038808_39408 ((int (*)())&func_80038808_39408)
extern int func_8021BB8C_5D711C();
#define func_8021BB8C_5D711C ((int (*)())&func_8021BB8C_5D711C)
extern u8 * func_8021BF18_5D74A8(u8 *,void (*)(void),int);
#define func_8021BF18_5D74A8 ((u8 *(*)(u8 *,void (*)(void),int))&func_8021BF18_5D74A8)
extern s32 func_80225760_5E0CF0();
#define func_80225760_5E0CF0 ((s32 (*)())&func_80225760_5E0CF0)
extern f32 D_08008A58_6CCC18;
extern int func_0800664C_6CA80C;
extern void func_08006778_6CA938(void);

void func_0800624C_6CA40C(u8 *arg0, u8 *arg1) {
    s32 temp_v0_6;
    u8 *temp_v0;
    f32 scale;

    if (FIELD(arg0, u8 *, 0xD0) == 0) {
        FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        func_8021BB8C_5D711C(arg0, 0);
        FIELD(arg0, s8 *, 0x6C) = 0;
        FIELD(arg1, f32 *, 0x10) = 0.0f;
        FIELD(arg1, f32 *, 8) = 0.0f;
        FIELD(arg1, f32 *, 0xC) = -15.0f;
        func_80038808_39408(0x2AD);
        temp_v0 = func_8021BF18_5D74A8(arg0, &func_08006778_6CA938, 0);
        if (temp_v0 != 0) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1E;
            FIELD(temp_v0, s32 *, 0x2C) = func_80013D54_14954(0x1E);
            FIELD(temp_v0, u8 **, 0xDC) = arg0;
        }
    }
    if (FIELD(arg0, u8 *, 0xD0) == 1) {
        FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        func_8021BB8C_5D711C(arg0, 0);
        FIELD(arg0, s8 *, 0x6C) = 0;
        FIELD(arg1, s16 *, 0x14) = 0x25;         FIELD(arg1, s16 *, 0x16) = 0x300;
        FIELD(arg1, f32 *, 8) = -194.0f;
        FIELD(arg1, f32 *, 0xC) = -43.0f;
        FIELD(arg1, f32 *, 0x10) = -100.0f;
        temp_v0 = func_8021BF18_5D74A8(arg0, &func_08006778_6CA938, 0);
        if (temp_v0 != 0) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1E;
            FIELD(temp_v0, s32 *, 0x2C) = func_80013D54_14954(0x1E);
            FIELD(temp_v0, u8 **, 0xDC) = arg0;
        }
    }
    if (FIELD(arg0, u8 *, 0xD0) == 2) {
        FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        func_8021BB8C_5D711C(arg0, 0);
        FIELD(arg0, s8 *, 0x6C) = 0;
        FIELD(arg1, s16 *, 0x14) = 0x25;         FIELD(arg1, s16 *, 0x16) = 0x300;
        FIELD(arg1, f32 *, 8) = -185.0f;
        FIELD(arg1, f32 *, 0xC) = -43.0f;
        FIELD(arg1, f32 *, 0x10) = 100.0f;
        temp_v0 = func_8021BF18_5D74A8(arg0, &func_08006778_6CA938, 0);
        if (temp_v0 != 0) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1E;
            FIELD(temp_v0, s32 *, 0x2C) = func_80013D54_14954(0x1E);
            FIELD(temp_v0, u8 **, 0xDC) = arg0;
        }
    }
    if (FIELD(arg0, u8 *, 0xD0) == 3) {
        FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        FIELD(arg0, s8 *, 0x6C) = 0;
        func_8021BB8C_5D711C(arg0, 0);
        FIELD(arg1, s16 *, 0x14) = 0x3E4;         FIELD(arg1, s16 *, 0x16) = 0x300;
        FIELD(arg1, f32 *, 8) = 171.0f;
        FIELD(arg1, f32 *, 0xC) = -43.0f;
        FIELD(arg1, f32 *, 0x10) = -100.0f;
        temp_v0 = func_8021BF18_5D74A8(arg0, &func_08006778_6CA938, 0);
        if (temp_v0 != 0) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1E;
            FIELD(temp_v0, s32 *, 0x2C) = func_80013D54_14954(0x1E);
            FIELD(temp_v0, u8 **, 0xDC) = arg0;
        }
    }
    if (FIELD(arg0, u8 *, 0xD0) == 4) {
        FIELD(arg0, s32 *, 0x60) = 0x802006E1;
        FIELD(arg0, s8 *, 0x6C) = 1;
        FIELD(arg1, s16 *, 0x14) = 0x3E4;         FIELD(arg1, s16 *, 0x16) = 0x300;
        FIELD(arg1, f32 *, 8) = 113.0f;
        FIELD(arg1, f32 *, 0xC) = -43.0f;
        FIELD(arg1, f32 *, 0x10) = 100.0f;
        func_8021BB8C_5D711C(arg0, 2);
        temp_v0 = func_8021BF18_5D74A8(arg0, &func_08006778_6CA938, 0);
        if (temp_v0 != 0) {
            FIELD(temp_v0, s16 *, 0x28) = 0x1E;
            FIELD(temp_v0, s32 *, 0x2C) = func_80013D54_14954(0x1E);
            FIELD(temp_v0, u8 **, 0xDC) = arg0;
        }
    }
    scale = D_08008A58_6CCC18;
    FIELD(arg1, f32 *, 0x24) = scale;
    FIELD(arg1, f32 *, 0x20) = scale;
    FIELD(arg1, f32 *, 0x1C) = scale;
    temp_v0_6 = func_80225760_5E0CF0();
    FIELD(arg0, s32 *, 0xE4) = temp_v0_6;
    if (temp_v0_6 == 0) {
        func_80034C90_35890();
        return;
    }
    FIELD(arg1, s32 *, 0x30) = (s32) (FIELD(arg0, s32 *, 0xE4) | 0x20000000);
    func_80034E8C_35A8C(&func_0800664C_6CA80C);
}
