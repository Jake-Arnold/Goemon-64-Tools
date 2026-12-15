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
s32 func_8002486C_2546C(void *);
void func_80025A34_26634(u8 *);
void func_80025D00_26900(u8 *);
s32 func_80025DD4_269D4(void *);
s32 func_80026CA8_278A8(s32, u8, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void osWritebackDCache(s32, s32);
extern u8 D_3ADB2[];
extern u8 D_800739C0_745C0;
extern u8 *g_system_ptr;

void func_800257F8_263F8(u8 *arg0, s32 arg1) {

    s32 (*temp_v0)();
    s16 var_v0;
    s32 temp_f16;
    s32 temp_v0_2;
    s32 temp_v1_2;
    u8 *temp_s0;
    u8 *temp_v1;

    temp_s0 = FIELD(arg0, u8 **, 0xD0);
    temp_v0 = FIELD(temp_s0, s32 (**)(), 0x20);
    if (temp_v0 != 0) {
        temp_v0();
    }
    if ((FIELD(temp_s0, s32 *, 0) & 0x2800) == 0x2800) {
        func_8002486C_2546C(arg0);
    }
    if (!(FIELD(temp_s0, s32 *, 0) & 0x200)) {
        func_80025A34_26634(arg0);
    }
    func_80025D00_26900(arg0);
    if (FIELD(temp_s0, s32 *, 0) & 1) {
        func_80025DD4_269D4(arg0);
    }
    var_v0 = (FIELD(temp_s0, s32 *, 0) & 0x400) ? *(s16 *)((u32)D_3ADB2 + g_system_ptr) : 0;
    temp_v1 = (u8*) &((u32*)temp_s0)[var_v0];
    osWritebackDCache(FIELD(temp_v1, s32 *, 0x40), FIELD(arg0, s32 *, 0xD8));
    if (FIELD(temp_s0, s32 *, 0) & 0x1000) {
        temp_f16 = (s32) ((f64) FIELD(temp_s0, f32 *, 0x70) + 0.5);
        temp_v0_2 = func_80026CA8_278A8(FIELD(temp_v1, s32 *, 0x74), FIELD(temp_s0, u8 *, 0x27), &D_800739C0_745C0, 2, 0x100, FIELD(temp_s0, s32 *, 0x30), 0x40, 0x20, temp_f16, temp_f16 + 6, 0x1E - temp_f16, temp_f16, 6, 5);
        FIELD(temp_s0, f32 *, 0x70) = (f32) ((f64) FIELD(temp_s0, f32 *, 0x70) + 0.5);
        temp_v1_2 = FIELD(temp_v1, s32 *, 0x74);
        osWritebackDCache(temp_v1_2 & 0x8FFFFFFF, (0x8FFFFFFF - temp_v1_2) & temp_v0_2 & 0x8FFFFFFF);
    }
    if (FIELD(temp_s0, s32 *, 0) & 0x400) {
        if (FIELD(temp_s0, s32 *, 0) & 0x800) {
            if (FIELD(temp_s0, s32 *, 0) & 0x80) {
                FIELD(FIELD(arg0, u8 **, 0x18), s32 *, 0x30) = (s32) (FIELD(temp_v1, s32 *, 0x48) | 0x20000000 | 0x10000000);
                return;
            }
            FIELD(FIELD(arg0, u8 **, 0x18), s32 *, 0x30) = (s32) (FIELD(temp_v1, s32 *, 0x48) | 0x20000000);
            return;
        }
        FIELD(FIELD(arg0, u8 **, 0x18), s32 *, 0x2C) = (s32) (((s32 *)temp_s0)[*(s16 *)((u32)D_3ADB2 + g_system_ptr) + 0x19] + 0x40000000);
    }
}
