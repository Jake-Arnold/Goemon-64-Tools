typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define NULL ((void *)0)


typedef struct { u32 prefix[14]; s16 hit; u8 tail[14]; } Contact;
s32 func_80029A88_2A688(f32, f32, f32);
void func_8002E790_2F390(Contact *, f32, f32, f32, f32, f32);

s32 func_801ED660_5A9630(f32 x, f32 y, f32 z) {
    Contact contact;
    if (func_80029A88_2A688(x, y + 6.0f, z) == 0x7FFF) return 0;
    if (func_80029A88_2A688(x, y + 18.5f, z) == 0x7FFF) return 0;
    func_8002E790_2F390(&contact, x, y + 6.0f, y + 18.5f, z, 7.5f);
    return contact.hit == 0;
}
