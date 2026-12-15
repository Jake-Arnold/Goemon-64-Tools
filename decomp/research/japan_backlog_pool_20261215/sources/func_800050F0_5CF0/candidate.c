typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

u8 *func_800050F0_5CF0(u8 *src, u8 *dst) {
   u8 *end = src + *(u32 *)src;
   u8 code;
   u16 count, distance;
   u8 value;
   u8 *copy;
   src+=4;
   while(src<end) {
      code=*src++;
      if(code<0x80) {
           distance=(*src++ + (code<<8))&0x3FF;
           count=(code>>2)+2;
           copy=dst-distance;
           while(count--) *dst++=*copy++;
      } else if(code<0xA0) {
           count=code&31;
           while(count--) *dst++=*src++;
      } else {
           if(code<0xE0) {
              count=(code&31)+2;
              value=*src++;
           } else {
              value=0;
              if(code<0xFF) count=(code&31)+2;
              else count=*src++ + 2;
           }
           while(count--) *dst++=value;
      }
   }
   return dst;
}
