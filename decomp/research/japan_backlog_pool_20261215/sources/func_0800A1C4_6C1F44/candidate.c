typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern s32 D_3ADCE;
extern u8 *g_system_ptr;
extern u8 func_080047A4_6BC524[];
extern u8 func_08007CC0_6BFA40[];
extern u8 func_80013D54_14954[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_80013D54_14954)
extern s32 func_80023AB0_246B0();
#define call_func_80023DF0_249F0 ((void (*)())(u32)func_80023AB0_246B0)
extern u8 func_80023B00_24700[];
#define call_func_80023E40_24A40 ((void (*)())func_80023B00_24700)
extern u8 func_80023CF8_248F8[];
#define call_func_80024038_24C38 ((void (*)())func_80023CF8_248F8)
extern u8 func_80023D9C_2499C[];
#define call_func_800240DC_24CDC ((s32 (*)())func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_80220974_5DBF04[];
#define call_func_8021BC04_5D70D4 ((void (*)())func_80220974_5DBF04)
extern u8 func_80222B58_5DE0E8[];
#define call_func_8021DDE8_5D92B8 ((u8 * (*)(u8 *, u8 *, s32, f32, f32, f32, s32))func_80222B58_5DE0E8)

void func_0800A1C4_6C1F44(u8 *arg0) {
    s32 unused;
    u8 *temp_v0_3;
    s32 padding[2];
    s32 var_v1;
    u8 temp_v0;
    u8 *temp_v0_2;

    var_v1 = FIELD(arg0, s32 *, 0xE8);
    if (var_v1 & 0x04000000) {
        if ((FIELD(arg0, u8 *, 0x8D) == 0) && (call_func_800240DC_24CDC(0x12e) == 0)) {
            FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~2);
            FIELD(arg0, s32 *, 0x60) = (s32) (FIELD(arg0, s32 *, 0x60) & 0xFFDFFFFF);
            FIELD(arg0, u8 *, 0x8D) = 1U;
            call_func_80024038_24C38(0x1A1);
            call_func_8003521C_35E1C(func_08007CC0_6BFA40);
            return;
        }
        temp_v0 = FIELD(arg0, u8 *, 0x8D);
        if (temp_v0 == 0x19) {
            call_func_80023DF0_249F0(1);
            call_func_80023DF0_249F0(0xB);
        } else if (temp_v0 == 0x14) {
            call_func_80023DF0_249F0(2);
            call_func_80023DF0_249F0(0xB);
        } else if (temp_v0 == 0xF) {
            call_func_80023DF0_249F0(5);
            call_func_80023DF0_249F0(0xB);
        } else if (temp_v0 == 0xA) {
            call_func_80023DF0_249F0(4);
            call_func_80023DF0_249F0(0xB);
        } else if (temp_v0 == 5) {
            call_func_80023DF0_249F0(3);
            call_func_80023DF0_249F0(0xB);
        } else if (temp_v0 == 0) {
            call_func_80023DF0_249F0(0);
            call_func_80023DF0_249F0(0xB);
        } else {
            call_func_80023E40_24A40(0xB);
        }
        var_v1 = FIELD(arg0, s32 *, 0xE8);
        goto block_18;
    }
block_18:
    if (var_v1 & 0x08000000) {
        temp_v0_2 = FIELD(arg0, u8 **, 0x18);
        if (var_v1 & 0x400000) {
            if (((s32) *(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) % 20) < 5) {
                FIELD(temp_v0_2, u16 *, 0x14) = (u16) ((FIELD(temp_v0_2, u16 *, 0x14) - 5) & 0x3FF);
                FIELD(temp_v0_2, u16 *, 0x18) = (u16) ((FIELD(temp_v0_2, u16 *, 0x18) + 5) & 0x3FF);
            }
            if (((s32) *(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) % 20) < 0xF) {
                FIELD(temp_v0_2, u16 *, 0x14) = (u16) ((FIELD(temp_v0_2, u16 *, 0x14) + 5) & 0x3FF);
                FIELD(temp_v0_2, u16 *, 0x18) = (u16) ((FIELD(temp_v0_2, u16 *, 0x18) - 5) & 0x3FF);
            }
            if (((s32) *(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) % 20) < 0x14) {
                FIELD(temp_v0_2, u16 *, 0x14) = (u16) ((FIELD(temp_v0_2, u16 *, 0x14) - 5) & 0x3FF);
                FIELD(temp_v0_2, u16 *, 0x18) = (u16) ((FIELD(temp_v0_2, u16 *, 0x18) + 5) & 0x3FF);
            }
        }
        if ((FIELD(arg0, s32 *, 0xE8) & 0x800000) && !(*(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) & 3)) {
            temp_v0_3 = call_func_8021DDE8_5D92B8(arg0, func_080047A4_6BC524, 0, 0, -20.0f, 0, 0);
            if (temp_v0_3 != NULL) {
                FIELD(temp_v0_3, s16 *, 0x28) = 0x1D;
                FIELD(temp_v0_3, s32 *, 0x2C) = call_func_800141C4_14DC4(0x1D);
            }
        }
        if (FIELD(arg0, s32 *, 0xE8) & 0x01000000) {
            call_func_8021BC04_5D70D4(arg0, 0x3ECCCCCD, 0x41800000);
        }
    }
}
