typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))

u8 func_8000A918_B518(u8 *base, u16 *out) {
    s16 i;
    u8 *item;
    for (i=0;i<FIELD(base,u8 *,0x370);i++) {
      item=((u8 **)base)[i];
      if (FIELD(item,u8 *,4) & 0x40) goto forward;
      if (FIELD(base,u8 *,0x371) & 0x80)
          *out = 0xFFFF - FIELD(item,u16 *,6);
      else
          *out = FIELD(item,u16 *,6);
forward:
      out++;
    }
    return FIELD(base,u8 *,0x370);
}
