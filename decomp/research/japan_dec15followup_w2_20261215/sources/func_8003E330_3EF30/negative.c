typedef unsigned int u32;
typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef struct { u32 x, y, previous, next, script; } VmChoice;
extern void *D_801CD000_1CDC00;
extern s32 D_801CCE84_1CDA84;
extern s32 D_801CCF10_1CDB10;
extern u8 D_801CCF24_1CDB24[];
extern u8 D_801CCF4C_1CDB4C[];
extern VmChoice D_801CCF38_1CDB38[];
extern void *D_8016D430_16E030[];
extern s32 func_80034794_35394(void *, s32);
extern s32 func_8003DAB8_3E6B8(s32);
extern void func_8003E7A4_3F3A4(s32, s16 *);
extern void func_8003E658_3F258(VmChoice *);
#define VM_E6C0_CHOICE_BASE ((VmChoice *)(u32)(s32)D_801CCF38_1CDB38)
#define VM_E6C0_LEFT_BASE D_801CCF24_1CDB24
#define VM_E6C0_RIGHT_BASE D_801CCF4C_1CDB4C
#define VM_E6C0_PTR(x) ((u32)(x))
#define VM_E6C0_DECODED_PTR(x) ((s16 *)(u32)(x))

typedef struct {
    u8 pad00[0x32];
    s16 x;
    s16 y;
    u8 pad36[0x1A];
    s32 addx;
    s32 addy;
    u8 pad58[0x16];
    s16 offx;
    u8 pad70[4];
    s16 offy;
} VmE6c0Window;


u32 *func_8003E330_3EF30(u32 *script) {
    VmE6c0Window *window;
    VmChoice *choice;
    u8 *previous_cursor;
    u8 *next_cursor;
    s32 record_count;

    if (D_801CD000_1CDC00 != 0) {
        func_80034794_35394(D_801CD000_1CDC00, 0);
    }
    window = (VmE6c0Window *)D_8016D430_16E030[D_801CCE84_1CDA84];

    record_count = 0;
    if (*script != 0x8012) {
        choice = VM_E6C0_CHOICE_BASE; previous_cursor = VM_E6C0_LEFT_BASE; next_cursor = VM_E6C0_RIGHT_BASE;
        do {
            s32 decoded;

            choice->x = (s32)((u32)(s32)window->x +
                              (u32)(s32)window->offx + (u32)window->addx);
            choice->y = (s32)((u32)(s32)window->y +
                              (u32)(s32)window->offy + (u32)window->addy);
            choice->previous = VM_E6C0_PTR(previous_cursor);
            choice->next = VM_E6C0_PTR(next_cursor);

            ++script;
            decoded = func_8003DAB8_3E6B8((s32)*script);
            func_8003E7A4_3F3A4(D_801CCE84_1CDA84,
                                VM_E6C0_DECODED_PTR(decoded));
            ++script;
            choice->script = VM_E6C0_PTR(script);

            ++record_count;
            ++choice;
            previous_cursor += 20;
            next_cursor += 20;
            script += 2;
        } while (*script != 0x8012);
    }

    VM_E6C0_CHOICE_BASE[0].previous = 0;
    /* Zero records intentionally addresses the preceding word at base - 8. */
    *(u32 *)((u32)VM_E6C0_CHOICE_BASE + (u32)record_count * 20 - 8) = 0;
    func_8003E658_3F258(VM_E6C0_CHOICE_BASE);
    D_801CCF10_1CDB10 = 3;
    return script;
}
