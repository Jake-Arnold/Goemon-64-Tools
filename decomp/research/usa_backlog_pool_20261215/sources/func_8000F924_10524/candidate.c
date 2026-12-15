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
f32 _nsqrtf(f32);
f32 func_80003E10_4A10(u16);
u16 func_8000E28C_EE8C(f32,f32,f32,f32);
void func_80038D94_39994(u16,u16,u8);

typedef struct { u16 id,offset; f32 *listener; f32 *src; f32 distance; } Sound;
typedef struct {u8 unk[0x5c]; Sound sound;} Slot;
void func_8000F924_10524(Slot *arg0, s32 arg1) {
    Sound *s=&arg0->sound;
    f32 temp_f0,temp_f2,temp_f14,var_f16,level,var_f12;
    u16 relative,sp20;
    temp_f0 = s->src[2] - s->listener[0];
    temp_f2 = s->src[3] - s->listener[1];
    temp_f14 = s->src[4] - s->listener[2];
    var_f16 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2) + (temp_f14 * temp_f14)) / s->distance;
    if (var_f16 < 0.0f) {
        var_f16 = 0.0f;
    }
    if ((f64) var_f16 > 1.0) {
        var_f16 = 1.0f;
    }

    sp20 = func_8000E28C_EE8C(s->listener[3], s->listener[5], s->listener[0], s->listener[2]);
    relative=(func_8000E28C_EE8C(s->src[2], s->src[4], s->listener[0], s->listener[2]) - sp20) & 0x3FF;
    var_f12=func_80003E10_4A10(relative)*64.0f+64.0f;
    if (var_f12 < 1.0f) {
        var_f12 = 1.0f;
    }
    if (var_f12 > 127.0f) {
        var_f12 = 127.0f;
    }
    func_80038D94_39994(s->id, (255.0f - (var_f16 * 159.0f)), var_f12);
}
