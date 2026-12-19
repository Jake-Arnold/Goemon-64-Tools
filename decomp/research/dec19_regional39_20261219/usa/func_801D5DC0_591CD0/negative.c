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
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_8001D5B8_1E1B8(f32 *, f32 *, f32 *);
extern void func_801D55E0_5914F0(void *);
extern u16 func_801D56D0_5915E0(void *, void *, f32 *, s32, s32);
extern void func_801D72D4_5931E4(void *, void *);
extern f32 D_8020D1B0_5C90C0[];
extern f32 D_8020D1CC_5C90DC;

u16 func_801D5DC0_591CD0(void *self, void *target) {
    f32 local[3];
    f32 world[3];
    u16 result = 0;
    f32 limit;
    if ((FIELD(self, f32 *, 0x74) * 180.0f) / 140.0f < D_8020D1CC_5C90DC) {
        local[0] = local[1] = 0.0f;
        local[2] = -(f32)(u32)FIELD(self,u16 *,0xB4);
        limit = (FIELD(self, f32 *, 0x74) * 180.0f) / 140.0f - D_8020D1CC_5C90DC;
        if (local[2] < limit) {
            local[2] = limit;
        }
        func_8001D5B8_1E1B8(local, world, D_8020D1B0_5C90C0);
        result = func_801D56D0_5915E0(self, target, world, 0, 0);
        if (result != 0) {
            func_801D72D4_5931E4(self, target);
        }
    }
    func_801D55E0_5914F0(target);
    return result;
}
