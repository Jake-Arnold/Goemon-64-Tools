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
extern u8 func_80003E10_4A10[];
#define func_80003E10_4A10 ((f32 (*)(u16))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define func_80003EA0_4AA0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern u8 func_8003521C_35E1C[];
#define func_8003521C_35E1C ((int (*)())func_8003521C_35E1C)
extern u8 func_80038B98_39798[];
#define func_80038B98_39798 ((int (*)())func_80038B98_39798)
extern s32 func_802192B4_5D4784(int);
#define func_802192B4_5D4784 ((s32 (*)(int))&func_802192B4_5D4784)
extern u8 func_8021DDE8_5D92B8[];
#define func_8021DDE8_5D92B8 ((u8 *(*)(u8 *,int *,int,float,float,float,int))func_8021DDE8_5D92B8)
extern f64 D_08008A90_6C81E0;
extern f64 D_08008A98_6C81E8;
extern f64 D_08008AA0_6C81F0;
extern f64 D_08008AA8_6C81F8;
extern int func_080072C4_6C6A14;
extern int func_802141AC_5CF67C;
extern int func_80214314_5CF7E4;

void func_080070E4_6C6834(u8 *arg0, int arg1) {
    u16 temp_s1;
    u8 *temp_v0;
    s32 (*pick)(int) = func_802192B4_5D4784;
    temp_s1 = pick(0x400);
    if (((s32) FIELD(arg0, u16 *, 0x8A) % 10) == 0) {
        func_80038B98_39798(0x23C);
        if (pick(0x64) < 0x50) {
            temp_v0 = func_8021DDE8_5D92B8(arg0, &func_80214314_5CF7E4, 9, 0.0f, 8.0f, 0.0f, temp_s1);
            if (temp_v0 != 0) {
                FIELD(temp_v0, f32 *, 0x7C) = 5.0f;
                FIELD(temp_v0, f32 *, 0x78) = (f32) ((f64) func_80003E10_4A10(temp_s1) * D_08008A90_6C81E0);
                FIELD(temp_v0, f32 *, 0x80) = (f32) ((f64) func_80003EA0_4AA0(temp_s1) * D_08008A98_6C81E8);
            }
        } else {
            temp_v0 = func_8021DDE8_5D92B8(arg0, &func_802141AC_5CF67C, 9, 0.0f, 8.0f, 0.0f, temp_s1);
            if (temp_v0 != 0) {
                FIELD(temp_v0, f32 *, 0x7C) = 5.0f;
                FIELD(temp_v0, f32 *, 0x78) = (f32) ((f64) func_80003E10_4A10(temp_s1) * D_08008AA0_6C81F0);
                FIELD(temp_v0, f32 *, 0x80) = (f32) ((f64) func_80003EA0_4AA0(temp_s1) * D_08008AA8_6C81F8);
            }
        }
    }
    if (FIELD(arg0, u16 *, 0x8A)--) {
        return;
    } else {
        func_8003521C_35E1C(&func_080072C4_6C6A14);
    }
}
