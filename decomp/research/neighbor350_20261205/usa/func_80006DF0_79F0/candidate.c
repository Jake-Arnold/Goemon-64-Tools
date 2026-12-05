typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK osCreateMesgQueue(u8 *, u8 *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(u8 *, M2C_UNK, M2C_UNK *, u8 *, s32, s32); /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                 /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, u8 *, M2C_UNK);   /* extern */
M2C_UNK osStartThread(u8 *);                      /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSetEvent(u8 *, M2C_UNK, u8);          /* extern */
M2C_UNK osViSetMode(void *);                        /* extern */
extern s32 D_80167854_168454;
extern s8 D_80167858_168458;
extern M2C_UNK func_8000702C_7C2C;
typedef struct { u8 field[80]; } Mode;
extern Mode D_80079500_7A100[];

void func_80006DF0_79F0(u8 *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u8 *temp_s1;
    u8 *temp_s1_2;

    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s16 *, 0x20) = 4;
    D_80167854_168454 = 0;
    temp_s1 = arg0 + 0x40;
    D_80167858_168458 = 0;
    osCreateMesgQueue(temp_s1, arg0 + 0x58, 8);
    osCreateMesgQueue(arg0 + 0x78, arg0 + 0x90, 8);
    osCreateMesgQueue(arg0 + 0xB0, arg0 + 0xC8, 8);
    osCreateViManager(0xFE);
    osViSetMode(&D_80079500_7A100[arg3]);
    osViBlack(1);
    osSetEventMesg(4, temp_s1, 0x29B);
    osSetEventMesg(9, temp_s1, 0x29C);
    osSetEventMesg(0xE, temp_s1, 0x29D);
    osViSetEvent(temp_s1, 0x29A, arg4);
    temp_s1_2 = arg0 + 0xE8;
    osCreateThread(temp_s1_2, 4, &func_8000702C_7C2C, arg0, arg1, arg2);
    osStartThread(temp_s1_2);
}
