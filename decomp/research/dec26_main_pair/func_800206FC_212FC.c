typedef unsigned short u16;
typedef unsigned int u32;
extern unsigned char D_3AE24[];
extern int D_8015C5C8_15D1C8;

/* ABS byte offset. Read and write the same halfword; the 4-byte bias
 * and two-halfword backstep preserve distinct named load/store pairs. */
void func_800206FC_212FC(void) {
    int p = D_8015C5C8_15D1C8;
    *(u16 *)(D_3AE24 + p) = ((u16 *)((u32)(D_3AE24 + 4) + (u32)p))[-2] | 128;
}
