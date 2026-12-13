typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

f32 _nsqrtf(f32);
extern void *D_8020151C_5BD4EC;

void func_0800064C_72059C(void *arg0) {
    f32 (*root)(f32) = _nsqrtf;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f14;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 var_f20;
    f32 var_f22;
    f32 var_f24;
    f32 var_f26;
    s16 *temp_v1;
    f32 var_z;

    s32 var_s2;
    s32 var_s5;
    s32 var_s6;
    void *temp_s1;

    temp_v1 = FIELD(arg0, s16 **, 0xE0);
    var_f20 = 99999.0f;
    var_f22 = var_f20;
    var_f24 = 0.0f;
    var_f26 = var_f24;
    var_s5 = 0;
    var_s6 = 0;
    temp_s1 = FIELD(arg0, void **, 0x18);
    var_s2 = 0;
    while (temp_v1[var_s2] != 0x270F) {
            temp_f14 = (f32) temp_v1[var_s2++];
            var_z = (f32) temp_v1[var_s2++];
            temp_f0 = FIELD(temp_s1, f32 *, 8) - (f32) temp_f14;
            temp_f2 = FIELD(temp_s1, f32 *, 0x10) - (f32) var_z;
            temp_f0_2 = root((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
            if (temp_f0_2 < var_f20) {
                var_s6 = var_s5;
                temp_f0_3 = FIELD(temp_s1, f32 *, 0x10) - FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
                var_f22 = var_f20;
                var_f26 = var_f24;
                temp_f2_2 = FIELD(temp_s1, f32 *, 8) - FIELD(D_8020151C_5BD4EC, f32 *, 8);
                var_s5 = var_s2;
                var_f20 = temp_f0_2;
                var_f24 = root((temp_f0_3 * temp_f0_3) + (temp_f2_2 * temp_f2_2));
            } else if (temp_f0_2 < var_f22) {
                var_s6 = var_s2;
                temp_f0_4 = FIELD(temp_s1, f32 *, 0x10) - FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
                var_f22 = temp_f0_2;
                temp_f2_3 = FIELD(temp_s1, f32 *, 8) - FIELD(D_8020151C_5BD4EC, f32 *, 8);
                var_f26 = root((temp_f0_4 * temp_f0_4) + (temp_f2_3 * temp_f2_3));
            }

    }
    if (var_f26 < var_f24) {
        FIELD(arg0, u16 *, 0xE4) = (s16) (var_s5 - 2);
        if (var_s6 < var_s5) {
            FIELD(arg0, u16 *, 0xE6) = 2;
            return;
        }
        FIELD(arg0, u16 *, 0xE6) = 0xFFFE;
        return;
    }
    FIELD(arg0, u16 *, 0xE4) = (s16) (var_s6 - 2);
    if (var_s5 < var_s6) {
        FIELD(arg0, u16 *, 0xE6) = 2;
        return;
    }
    FIELD(arg0, u16 *, 0xE6) = 0xFFFE;
}
