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
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern M2C_UNK func_80012500_13100(s32, M2C_UNK);
#define call_func_80012500_13100 ((M2C_UNK (*)(s32, M2C_UNK))func_80012500_13100)
extern void func_800127B8_133B8(s32, f32, f32, f32);
#define call_func_800127B8_133B8 ((void (*)(s32, f32, f32, f32))func_800127B8_133B8)
extern void func_80012818_13418(s32, f32, f32, f32);
#define call_func_80012818_13418 ((void (*)(s32, f32, f32, f32))func_80012818_13418)
extern void * func_80012938_13538(s32);
#define call_func_80012938_13538 ((void * (*)(s32))func_80012938_13538)
extern s32 func_80012940_13540(void *, s32);
#define call_func_80012940_13540 ((s32 (*)(void *, s32))func_80012940_13540)
extern M2C_UNK func_800133E0_13FE0(s32, f32, f32, f32);
#define call_func_800133E0_13FE0 ((M2C_UNK (*)(s32, f32, f32, f32))func_800133E0_13FE0)
extern M2C_UNK func_80013400_14000(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_80013400_14000 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013400_14000)
extern M2C_UNK func_80013484_14084(s32, M2C_UNK, M2C_UNK, M2C_UNK);
#define call_func_80013484_14084 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_80013484_14084)
extern s32 func_8001381C_1441C(void *, M2C_UNK);
#define call_func_8001381C_1441C ((s32 (*)(void *, M2C_UNK))func_8001381C_1441C)
extern s32 func_800240DC_24CDC(M2C_UNK);
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern M2C_UNK func_8003521C_35E1C(M2C_UNK *);
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK func_801FC5C0_5B84D0();
#define call_func_801FC5C0_5B84D0 ((M2C_UNK (*)())func_801FC5C0_5B84D0)
extern void *D_801FC628_5B8538;
extern M2C_UNK func_0800057C_726A0C;
extern M2C_UNK func_08000AC0_726F50;

void func_080002C8_726758(u8 *arg0, M2C_UNK arg1) {




    u8 *temp_s0;
    u8 *temp_v0_2;


    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    if (!(M2C_FIELD(arg0, u16 *, 0x8A)-- > 0)) {
        M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
        M2C_FIELD(temp_s0, s32 *, 0x18) = call_func_80012940_13540(arg0, 0);
        M2C_FIELD(temp_s0, s32 *, 0x14) = call_func_8001381C_1441C(arg0, 0);

        call_func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 0x18), -8.0f, 217.0f, -654.0f);

        call_func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 0x18), -9.0f, 175.0f, -468.0f);
        M2C_FIELD(D_801FC628_5B8538, s8 *, 0x64) = 1;
        temp_v0_2 = call_func_80012938_13538(M2C_FIELD(temp_s0, s32 *, 0x18));

        M2C_FIELD(temp_v0_2, s16 *, 0x48) = 8;
        M2C_FIELD(temp_v0_2, s16 *, 0x4A) = 0x10;
        M2C_FIELD(temp_v0_2, s16 *, 0x4C) = 0x138;
        M2C_FIELD(temp_v0_2, s16 *, 0x4E) = 0xE0;
        call_func_801FC5C0_5B84D0();
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        if (call_func_800240DC_24CDC(0xA3) == 0) {
            call_func_80012500_13100(M2C_FIELD(temp_s0, s32 *, 0x18), 0xB00);
            call_func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 0x18), -8.0f, 217.0f, -654.0f);
            call_func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 0x18), -9.0f, 175.0f, -468.0f);
            call_func_800133E0_13FE0(M2C_FIELD(temp_s0, s32 *, 0x14), 100.0f, 0.0f, 0.0f);
            call_func_80013400_14000(M2C_FIELD(temp_s0, s32 *, 0x14), 0xFF, 0xFF, 0xFF);
            call_func_80013484_14084(M2C_FIELD(temp_s0, s32 *, 0x14), 0x60, 0x60, 0x60);
            call_func_8003521C_35E1C(&func_0800057C_726A0C);
            return;
        }
        M2C_FIELD(temp_v0_2, f32 *, 0x1C) = 10.0f;
        call_func_80012500_13100(M2C_FIELD(temp_s0, s32 *, 0x18), 0xA00);
        call_func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 0x18), 97.0f, -60.0f, 330.0f);
        call_func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 0x18), 60.0f, -28.0f, 170.0f);
        call_func_800133E0_13FE0(M2C_FIELD(temp_s0, s32 *, 0x14), 0.0f, 0.0f, 100.0f);
        call_func_80013400_14000(M2C_FIELD(temp_s0, s32 *, 0x14), 0xFF, 0xFF, 0xFF);
        call_func_80013484_14084(M2C_FIELD(temp_s0, s32 *, 0x14), 0x60, 0x60, 0x60);
        call_func_8003521C_35E1C(&func_08000AC0_726F50);
    }
}
