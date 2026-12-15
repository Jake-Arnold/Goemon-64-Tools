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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

typedef struct { s32 entry[6]; } Queue;
typedef struct { u16 type; u8 status, error; } Controller;
extern Queue D_8016C960_16D560;
extern u32 D_8016C978_16D578;
extern Controller D_8016C980_16D580[];
extern u8 *g_system_ptr;
extern s16 D_8016C9A8_16D5A8, D_8016C9AA_16D5AA;
extern void osCreateMesgQueue(Queue *, u32 *, s32);
extern void osSetEventMesg(s32, Queue *, u32);
extern s32 osContInit(Queue *, u8 *, Controller *);
extern void func_80004840_5440(void);
void func_80004900_5500(void) {
    Queue q;
    u32 m;
    s16 i;
    u8 bits;
    osCreateMesgQueue(&q,&m,1);
    osSetEventMesg(5,&q,1);
    osContInit(&q,&bits,D_8016C980_16D580);
    osCreateMesgQueue(&D_8016C960_16D560,&D_8016C978_16D578,1);
    osSetEventMesg(5,&D_8016C960_16D560,0);
    for(i=0;i<4;i++){
        if ((bits & (1<<i)) && !(D_8016C980_16D580[i].error & 4))
            FIELD(g_system_ptr+i*0x18,s16 *,0x3b078)=1;
        else
            FIELD(g_system_ptr+i*0x18,s16 *,0x3b078)=0;
    }
    func_80004840_5440();
    D_8016C9A8_16D5A8=0;
    D_8016C9AA_16D5AA=0;
}
