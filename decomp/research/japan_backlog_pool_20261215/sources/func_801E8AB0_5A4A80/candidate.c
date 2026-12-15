typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

typedef struct { u32 code[4][20]; } Words;
typedef struct { u8 code[4][20]; } Bytes;
typedef struct { u8 code[4][3]; } Bytes12;
typedef struct { u8 code[4]; } Bytes4;
typedef struct { u8 code[3]; } Bytes3;
typedef struct { u8 code[20]; } Bytes20;
extern Words D_8020941C_5C53EC;
extern Bytes D_8020955C_5C552C;
extern Bytes12 D_802095AC_5C557C;
extern Bytes4 D_802095B8_5C5588;
extern Bytes4 D_802095BC_5C558C;
extern Bytes3 D_802095C0_5C5590;
extern Bytes20 D_802095C4_5C5594;
extern u8 D_80161E88_162A88[];
extern u8 D_80161DCC_1629CC[];
void func_801E2BE0_59EBB0(u8 *, s32);
void func_801EDA24_5A99F4(u8 *, s32);
#define INDEX FIELD(D_80161E88_162A88, s32 *, 0x14 + idx * 4)
#define MODE FIELD(D_80161DCC_1629CC, s32 *, 0x28)
#define STATE FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x86)

void func_801E8AB0_5A4A80(u8 *arg0, u8 arg1) {
    Words spA8 = D_8020941C_5C53EC;
    Bytes sp58 = D_8020955C_5C552C;
    Bytes12 sp4C = D_802095AC_5C557C;
    Bytes4 sp48 = D_802095B8_5C5588;
    Bytes4 sp44 = D_802095BC_5C558C;
    Bytes3 sp40 = D_802095C0_5C5590;
    Bytes20 sp2C = D_802095C4_5C5594;
    s32 mode;
    s32 idx;

    idx = arg0[0x60];
    mode = arg0[0x60] == 0 && STATE != 0 && STATE != 0xFFFF;
    FIELD(arg0, u32 *, 0x48) = spA8.code[idx][arg1];
    if (mode) {
        switch (MODE) {
            case 1:
            default:
                arg0[0x4C] = sp40.code[INDEX];
                break;
            case 2:
            case 3:
                arg0[0x4C] = 0x16;
                break;
        }
    } else {
        switch (MODE) {
            case 1:
            default:
                arg0[0x4C] = sp4C.code[idx][INDEX];
                break;
            case 2:
                arg0[0x4C] = sp48.code[idx];
                break;
            case 3:
                arg0[0x4C] = sp44.code[idx];
                break;
        }
    }
    func_801E2BE0_59EBB0(arg0,sp2C.code[arg1]);
    if (sp58.code[arg0[0x60]][arg1]) func_801EDA24_5A99F4(arg0,0x21);
}
