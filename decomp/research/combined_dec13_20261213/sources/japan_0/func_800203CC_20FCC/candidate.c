typedef unsigned short u16;
typedef unsigned int u32;
extern unsigned char D_3AE24[];
extern int g_system_ptr;

/* ABS byte offset. Read and write the same halfword; the 4-byte bias
 * and two-halfword backstep preserve distinct named load/store pairs. */
void func_800203CC_20FCC(void) {
    int p = g_system_ptr;
    *(u16 *)(D_3AE24 + p) = ((u16 *)((u32)(D_3AE24 + 4) + (u32)p))[-2] | 128;
}
