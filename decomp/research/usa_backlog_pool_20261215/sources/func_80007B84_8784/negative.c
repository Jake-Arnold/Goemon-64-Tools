typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern s32 func_80007C90_8890(u8 *);
extern u8 D_8008CCC0_8D8C0[];
s32 func_80007B84_8784(u8 *from,u8 *to){
    u8 *desc=FIELD(from,u8 **,0x14);
    if(FIELD(from,u16 *,0x18)&0x8000){
        if(FIELD(to,u16 *,0x18)&0x8000)
            func_80007C90_8890(to);
        switch(desc[4]&0x18) {
          case 0:
            to[12]=from[12];
            FIELD(D_8008CCC0_8D8C0+2*from[12],u16 *,0xc5f18)++;
            FIELD(to,u8 **,0x38)=FIELD(D_8008CCC0_8D8C0+4*to[12],u8 **,0xc5f38)=FIELD(from,u8 **,0x38);
            FIELD(to,u16 *,0x18)|=0x8000;
            return 1;
          case 9:
            to[12]=from[12];
            FIELD(to,u8 **,0x38)=FIELD(from,u8 **,0x38);
            FIELD(to,u16 *,0x18)|=0x8000;
            return 1;
        }
    }
    return 0;
}
