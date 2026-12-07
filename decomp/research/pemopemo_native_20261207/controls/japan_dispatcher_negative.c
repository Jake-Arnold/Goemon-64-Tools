typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef s32 M2C_UNK;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct {
    u32 state;
    s32 timer;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
} PemoWork;

typedef struct {
    u8 pad[0xD0];
    PemoWork *work;
} PemoActor;

extern void func_8000EC6C_F86C(void *, f32, f32, f32, f32, f32, s32, s32);
#define CALL_8000EC6C ((void (*)(void *, f32, f32, f32, f32, f32, s32, s32))func_8000EC6C_F86C)
extern void func_80011E94_12A94(s32);
#define CALL_80011E94 ((void (*)(s32))func_80011E94_12A94)
extern s32 func_80011F10_12B10(s32);
#define CALL_80011F10 ((s32 (*)(s32))func_80011F10_12B10)
extern void func_80012030_12C30(s32, f32);
#define CALL_80012030 ((void (*)(s32, f32))func_80012030_12C30)
extern void func_8001203C_12C3C(s32, f32);
#define CALL_8001203C ((void (*)(s32, f32))func_8001203C_12C3C)
extern void func_80012090_12C90(s32, s32);
#define CALL_80012090 ((void (*)(s32, s32))func_80012090_12C90)
extern void func_800120A8_12CA8(s32, f32, f32, f32);
#define CALL_800120A8 ((void (*)(s32, f32, f32, f32))func_800120A8_12CA8)
extern void func_80012180_12D80(s32, s32, void *, f32, s32);
#define CALL_80012180 ((void (*)(s32, s32, void *, f32, s32))func_80012180_12D80)
extern void func_800121B8_12DB8(s32, f32, f32, f32);
#define CALL_800121B8 ((void (*)(s32, f32, f32, f32))func_800121B8_12DB8)
extern void func_80012348_12F48(s32, f32, f32, f32);
#define CALL_80012348 ((void (*)(s32, f32, f32, f32))func_80012348_12F48)
extern void func_800123A8_12FA8(s32, f32, f32, f32);
#define CALL_800123A8 ((void (*)(s32, f32, f32, f32))func_800123A8_12FA8)
extern void func_80012408_13008(s32, s32);
#define CALL_80012408 ((void (*)(s32, s32))func_80012408_13008)
extern void func_80012490_13090(s32, s32);
#define CALL_80012490 ((void (*)(s32, s32))func_80012490_13090)
extern s32 func_800124D0_130D0(void *, s32);
#define CALL_800124D0 ((s32 (*)(void *, s32))func_800124D0_130D0)
extern void func_80014704_15304(s32, void *);
#define CALL_80014704 ((void (*)(s32, void *))func_80014704_15304)
extern void func_80023AB0_246B0(s32);
#define CALL_80023AB0 ((void (*)(s32))func_80023AB0_246B0)
extern void func_80023D48_24948(s32);
#define CALL_80023D48 ((void (*)(s32))func_80023D48_24948)
extern s32 func_80023D9C_2499C(s32);
#define CALL_80023D9C ((s32 (*)(s32))func_80023D9C_2499C)
extern void func_80034B44_35744(void);
#define CALL_80034B44 ((void (*)(void))func_80034B44_35744)
extern void func_80034B68_35768(s32);
#define CALL_80034B68 ((void (*)(s32))func_80034B68_35768)
extern void func_80034C90_35890(void);
#define CALL_80034C90 ((void (*)(void))func_80034C90_35890)
extern void func_8003699C_3759C(void *, s32, s32, s32, s32, s32, s32);
#define CALL_8003699C ((void (*)(void *, s32, s32, s32, s32, s32, s32))func_8003699C_3759C)
extern void func_80038808_39408(s32);
#define CALL_80038808 ((void (*)(s32))func_80038808_39408)
extern void func_80038838_39438(s32);
#define CALL_80038838 ((void (*)(s32))func_80038838_39438)
extern void func_8003CF80_3DB80(s32);
#define CALL_8003CF80 ((void (*)(s32))func_8003CF80_3DB80)
extern s32 func_8003EE44_3FA44(void);
#define CALL_8003EE44 ((s32 (*)(void))func_8003EE44_3FA44)
extern void func_801FF40C_5BB3DC(s32, s32, s32, s32, s32, s32);
#define CALL_801FF40C ((void (*)(s32, s32, s32, s32, s32, s32))func_801FF40C_5BB3DC)

extern s32 func_08000B58_72E518(void *);
extern void func_08000BC4_72E584(s32);
extern void func_08000C00_72E5C0(s32, s32);
extern s32 func_08000C44_72E604(s32);
extern void func_08000C5C_72E61C(s32, f32, f32, f32);
extern void func_08000EAC_72E86C(s32);
extern void func_08000EE8_72E8A8(s32, f32, f32, f32);
extern void func_08000F0C_72E8CC(s32, f32, f32, f32);
extern void func_08000F2C_72E8EC(s32, f32);
extern void *func_0800104C_72EA0C(s32, s32, s32, s32, s32, f32);
extern void func_08001268_72EC28(void *, f32, f32, f32);
extern void func_080012A0_72EC60(void *, s32, s32, s32);

extern u8 g_system[];
extern s32 g_system_ptr;
extern M2C_UNK D_80161DF8_1629F8;
extern s32 D_801624C8_1630C8[];
extern void *D_8020151C_5BD4EC;
extern void *D_80201534_5BD504;
extern void *D_80201538_5BD508;
extern M2C_UNK D_08001340_72ED00;

void func_08000090_72DA50(PemoActor *arg0, M2C_UNK arg1) {
    PemoWork *s;
    void *effect;
    s32 temp_a0;
    void *temp_a0_3;

    s = arg0->work;
    switch (s->state) {
    case 0:
        if ((M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x250) != 0) &&
            (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x254) != 0) &&
            (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x258) != 0) &&
            (M2C_FIELD(&D_80161DF8_1629F8, s32 *, 0x25C) != 0)) {
            s->state++;
            break;
        }
        CALL_80014704(g_system_ptr + 0xC7FA4, arg0->work);
        CALL_80034C90();
        return;
    case 1:
        s->unk_08 = func_08000B58_72E518(arg0);
        func_08000C00_72E5C0(s->unk_08, 0x66);
        s->unk_14 = M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
        s->unk_10 = CALL_800124D0(arg0, 0);
        CALL_80012408(s->unk_10, s->unk_14);
        M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
        CALL_80012030(s->unk_10, 30.0f);
        CALL_8001203C(s->unk_10, 2560.0f);
        CALL_80012030(s->unk_10, 60.0f);
        CALL_800121B8(s->unk_10, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
        CALL_80012030(s->unk_10, 5.0f);
        CALL_80012180(s->unk_10, 2, &D_08001340_72ED00, 1.0f, 0x78);
        CALL_80023AB0(0);
        s->state++;
        break;
    case 2:
        if ((func_08000C44_72E604(s->unk_08) == 0) && (CALL_80011F10(s->unk_10) == 0)) {
            CALL_8003CF80(0x1F6);
            s->state++;
        }
        break;
    case 3:
        if (CALL_8003EE44() == 0) {
            if (CALL_80023D9C(0x6C) != 0) {
                CALL_80023D48(0x6C);
            }
            CALL_80012030(s->unk_10, 60.0f);
            CALL_800121B8(s->unk_10, 0.0f, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
            CALL_80012030(s->unk_10, 90.0f);
            CALL_800120A8(s->unk_10, 0.0f, -75.4f, 525.7f);
            s->state++;
        }
        break;
    case 4:
        if (CALL_80011F10(s->unk_10) == 0) {
            CALL_8003CF80(0x1F9);
            s->state++;
        }
        break;
    case 5:
        if (CALL_8003EE44() == 0) {
            if (CALL_80023D9C(0x6B) != 0) {
                s->state++;
            } else {
                if (s->unk_08 != 0) {
                    func_08000BC4_72E584(s->unk_08);
                }
                if (s->unk_10 != 0) {
                    M2C_FIELD(D_80201534_5BD504, s8 *, 0xD0) = 0x3C;
                    M2C_FIELD(D_80201538_5BD508, s8 *, 0x64) = 0;
                    CALL_80012090(s->unk_10, 0x1400);
                    CALL_80011E94(s->unk_10);
                }
                CALL_80014704(g_system_ptr + 0xC7FA4, arg0->work);
                CALL_80034B44();
            }
        }
        break;
    case 6:
        D_801624C8_1630C8[2] = 0x32;
        func_08000EAC_72E86C(s->unk_0C);
        effect = func_0800104C_72EA0C(s->unk_0C, 0xFF, 0xFF, 0x32, 0x3C, 1.15f);
        func_08001268_72EC28(effect, 20.0f, -60.0f, 148.0f);
        func_080012A0_72EC60(effect, 0x100, 0, 0);
        effect = func_0800104C_72EA0C(s->unk_0C, 0xFF, 0xFF, 0x32, 0x3C, 1.15f);
        func_08001268_72EC28(effect, -30.0f, -60.0f, 148.0f);
        func_080012A0_72EC60(effect, 0x100, 0, 0);
        CALL_80038808(0x139);
        s->timer = 0x3C;
        s->state++;
        break;
    case 7:
        if (s->timer--) {
            break;
        }
        g_system[0x3AE20] = 1;
        CALL_80038838(0x251);
        s->timer = 0x5A;
        s->state++;
        break;
    case 8:
        if (s->timer & 1) {
            CALL_80012348(s->unk_10, 0.0f, -75.4f, 525.7f);
            CALL_800123A8(s->unk_10, 0.0f, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
        } else {
            CALL_80012348(s->unk_10, 0.0f, -72.4f, 525.7f);
            CALL_800123A8(s->unk_10, 0.0f, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) - 3.0f, M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10));
        }
        if (s->timer--) {
            break;
        }
        CALL_8003699C(arg0, 0xFF, 0xFF, 0xFF, 3, 3, 7);
        func_08000F0C_72E8CC(s->unk_0C, 3.0f, 10.0f, 2.0f);
        func_08000C5C_72E61C(s->unk_08, 0.0f, -100.0f, 525.7f);
        CALL_80038808(0x138);
        s->timer = 0xF;
        s->state++;
        break;
    case 9:
        if (!(s->timer & 1)) {
            temp_a0_3 = *M2C_FIELD(func_0800104C_72EA0C(s->unk_0C, 0x3C, 0xFF, 0xFF, 0x3C, 1.15f), void ***, 0x18);
            M2C_FIELD(temp_a0_3, s16 *, 0x14) = 0;
            M2C_FIELD(temp_a0_3, s16 *, 0x18) = 0x200;
        }
        if (s->timer--) {
            break;
        }
        s->timer = 0x3C;
        s->state++;
        break;
    case 10:
        if (s->timer == 0x1E) {
            CALL_80038808(0x8251);
        }
        if (s->timer--) {
            break;
        }
        s->state++;
        break;
    case 11:
        func_08000EE8_72E8A8(s->unk_0C, 632.0f, 399.0f, -284.0f);
        func_08000F0C_72E8CC(s->unk_0C, 3.0f, 10.0f, 2.0f);
        func_08000F2C_72E8EC(s->unk_0C, 0.93f);
        CALL_80012348(s->unk_10, 396.0f, -165.0f, -76.0f);
        CALL_800123A8(s->unk_10, 455.0f, -24.0f, -128.0f);
        CALL_80012030(s->unk_10, 90.0f);
        CALL_800120A8(s->unk_10, 400.0f, -176.0f, -127.0f);
        CALL_80012030(s->unk_10, 90.0f);
        CALL_800121B8(s->unk_10, 455.0f, -25.0f, -129.0f);
        s->timer = 0x4B;
        s->state++;
        break;
    case 12:
        if (s->timer--) {
            break;
        }
        CALL_80038808(0x28E);
        CALL_8000EC6C(arg0, 455.0f, 0.0f, -125.0f, 2.0f, 1.0f, 8, 7);
        if (s->unk_0C != 0) {
            CALL_80034B68(s->unk_0C);
            s->unk_0C = 0;
        }
        s->timer = 0x78;
        s->state++;
        break;
    case 13:
        if (CALL_80011F10(s->unk_10) == 0) {
            CALL_80012030(s->unk_10, 360.0f);
            CALL_800120A8(s->unk_10, 404.0f, -187.0f, -178.0f);
        }
        if (s->timer--) {
            break;
        }
        CALL_80023D48(0xA2);
        if (s->unk_08 != 0) {
            func_08000BC4_72E584(s->unk_08);
        }
        if (s->unk_0C != 0) {
            CALL_80034B68(s->unk_0C);
        }
        CALL_80014704(g_system_ptr + 0xC7FA4, arg0->work);
        CALL_80034B44();
        CALL_801FF40C(0xA9, 0, -0x4B, 0x1B3, 0x200, 0);
        return;
    default:
        break;
    }
    temp_a0 = s->unk_10;
    if (temp_a0 != 0) {
        CALL_80012490(temp_a0, s->unk_14);
    }
}
