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
#define ANG(p) FIELD(p,u16 *,0x16)
#define A(p) ANG(FIELD(FIELD(obj,u8 **,p),u8 **,0x18))
void func_080013B8_6EA508(u8 *obj,u8 *tr) {
    s32 d;
    switch(obj[0xe0]) {
      case 1:
        ANG(tr)=(ANG(tr)+FIELD(obj,u16 *,0xe4))&0x3ff;
        d=(A(0xd0)-ANG(tr))&0x3ff;
        if(d>76&&d<949){
            if(obj[0xe1]==3){
                obj[0xe0]=2;
                FIELD(obj,u16 *,0x8a)=0;
            }else{
                obj[0xe0]=3;
            }
        }
        break;
      case 2:
        if(FIELD(obj,u16 *,0x8a)++>=60){
            ANG(tr)=(ANG(tr)-FIELD(obj,u16 *,0xe4))&0x3ff;
            if(ANG(tr)==A(0xd0)){
                if(ANG(tr)!=A(0xe8)) FIELD(obj,u8 **,0xd0)[0xe0]=2;
                else obj[0xe0]=1;
            }
        }
        break;
      case 3: break;
    }
}
