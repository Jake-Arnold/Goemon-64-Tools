/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void func_801E2A90_59EA60(s32, M2C_UNK);         /* extern */
void func_801FDC9C_5B9C6C();                     /* extern */
void func_801FE25C_5BA22C();                     /* extern */
void func_801FE378_5BA348(M2C_UNK);              /* extern */
void func_801FED20_5BACF0(u16, u16);             /* extern */
void func_802001B4_5BC184();                     /* extern */
extern u8 D_3AE0A[];
typedef struct { char pad0[44556]; u8 atae0c; char padae0d[43]; s8 atae38; } Group;


extern s32 g_system_ptr;
extern s32 D_80201514_5BD4E4;
extern void *D_80201538_5BD508;
extern M2C_UNK func_801FC580_5B8550;

extern union {struct {char _pad[196608];Group data;} group;
struct {char _pad[241124];u8 data;} flag;
struct {char _pad[241158];u16 data;} state;
u8 storage[0xd0000];} g_system;
#define GROUP g_system.group.data
#define FLAG g_system.flag.data
#define STATE g_system.state.data
void func_801FC4B0_5B8480(s32 arg0, M2C_UNK arg1) {
    func_802001B4_5BC184();
    if (FLAG == 4) {
        M2C_FIELD(D_80201538_5BD508, u8 *, 0x64) = (u8) (M2C_FIELD(D_80201538_5BD508, u8 *, 0x64) & 0xFFFE);
    }
    func_801FE25C_5BA22C();
    func_801FE378_5BA348(0);
    func_801FED20_5BACF0(STATE, *(u16 *)(D_3AE0A + g_system_ptr));
    func_801FDC9C_5B9C6C();
    GROUP.atae38 = 0;
    if (GROUP.atae0c != 0) {
        func_801E2A90_59EA60(D_80201514_5BD4E4, 0xC);
    }
    GROUP.atae0c = 0U;
    func_80034E8C_35A8C(&func_801FC580_5B8550);
}
