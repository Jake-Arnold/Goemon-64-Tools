typedef struct { char gap[0xADF2]; unsigned short id; char pad[0x21C]; unsigned char value; } SystemPage;
typedef struct { unsigned short id; unsigned char value, reserved; } Entry;
extern SystemPage D_800BCCC0_BD8C0;
extern Entry D_80209D24_5C5C34[];

void func_801FB934_5B7844(void) {
    unsigned char i = 0;
    D_800BCCC0_BD8C0.value = 0;
    for (; D_80209D24_5C5C34[i].id != 0xFFFF; i++) {
        if (!(D_800BCCC0_BD8C0.id == D_80209D24_5C5C34[i].id)) {
            D_800BCCC0_BD8C0.value = D_80209D24_5C5C34[i].value;
            return;
        }
    }
}
