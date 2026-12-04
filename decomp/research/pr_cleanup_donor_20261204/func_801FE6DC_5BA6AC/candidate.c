typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 pad[0xAE40]; u16 mode; u8 pad2[2]; u32 x,y,z; } ROOT;

extern u8 g_system[];
void func_801FE6DC_5BA6AC(void) {
  ROOT *hdr=(ROOT *)(g_system+0x30000);
  int i;
  u8 *p;
  hdr->mode = 0;
  hdr->x = 0;
  hdr->y = 0;
  hdr->z = 0;
  for(i = 0; i < 10; ) {
    p = (u8 *)g_system + i*0x28 + 0x38000;
    i = (u16)(i+1);
    *(u16 *)(p+0x2E50) = 0;
    *(u32 *)(p+0x2E54) = 0;
    *(u32 *)(p+0x2E5C) = 0;
    *(u32 *)(p+0x2E64) = 0;
    *(u32 *)(p+0x2E58) = 0;
    *(u32 *)(p+0x2E60) = 0;
    *(u32 *)(p+0x2E68) = 0;
    *(u32 *)(p+0x2E6C) = 0;
    *(u32 *)(p+0x2E70) = 0;
    *(u32 *)(p+0x2E74) = 0;
  }
}
