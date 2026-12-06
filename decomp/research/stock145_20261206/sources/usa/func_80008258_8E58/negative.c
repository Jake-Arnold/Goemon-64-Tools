typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {
u8 pad[12], reset, pad2[11];
u16 flags;
u8 pad3[30];
s16 *data;
}
Actor;
extern s16 **D_8005B6B0_5C2B0[];
void func_80008258_8E58(Actor *p,u8 bank,u8 index){
p->reset=0;
p->data=D_8005B6B0_5C2B0[bank][((u8)((index & 0xf0)>>4))]+(u8)((index&15)<<4);
p->flags|=0x4000;
}
