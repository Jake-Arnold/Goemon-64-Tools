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
typedef struct { u16 wave_no; s32 data; } WAVE_W;
extern WAVE_W D_8016D7A0_16E3A0[];
extern WAVE_W D_8016D920_16E520[];
extern u8 D_80304000[];

s32 func_80001D94_2994(u16);
u32 func_80001BA0_27A0(u16, u32);
void func_80013E4C_14A4C(u16, u32);

s32 func_800136A4_142A4(u16 wave) {
    u32 end;
    u32 start;
    WAVE_W *e = D_8016D7A0_16E3A0;
    while (e->wave_no) {
        if (wave == e->wave_no) {
            e++;
            return e->data;
        }
        e++;
        if (e>=D_8016D920_16E520) return 0;
    }
    start=e->data;
    e->wave_no=wave;
    if (func_80001D94_2994(wave)) {
        start+=0xFFF;
        start&=~0xFFF;
        e->data=start|0x20000000;
    }
    end=func_80001BA0_27A0(e->wave_no,start);
    end+=0x3F;
    end&=~0x3F;
    func_80013E4C_14A4C(e->wave_no,start);
    e++;
    e->wave_no=0;
    e->data=end;
    return end;
}
