typedef unsigned short u16;
extern char func_801D0B90[];
extern char D_80212090[];
extern void func_80001BA0_27A0(unsigned int id, void *dst);
void func_800200A4_20CA4(u16 first, u16 second) {
    u16 i;
    if (first) func_80001BA0_27A0(first, func_801D0B90);
    if (second) func_80001BA0_27A0(second,D_80212090);
    i=0xFFFF; while(1) { if(!i)break; i--; }
}
