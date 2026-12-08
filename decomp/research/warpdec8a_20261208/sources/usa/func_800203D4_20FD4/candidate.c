typedef unsigned short u16;
extern char func_801CB460[];
extern char D_8020D2A0[];
extern void func_80001C00_2800(unsigned int id, void *dst);
void func_800203D4_20FD4(u16 first, u16 second) {
    u16 i;
    if (first) func_80001C00_2800(first, func_801CB460);
    if (second) func_80001C00_2800(second,D_8020D2A0);
    i=0xFFFF; while(1) { if(!i)break; i--; }
}
