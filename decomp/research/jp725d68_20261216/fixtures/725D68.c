/* Synthetic, host-only branch/call checks. Not target-machine execution. */
#ifdef CHANGED
#include "../sources/func_08000338_725D68/negative.c"
#else
#include "../sources/func_08000338_725D68/candidate.c"
#endif
#ifdef VERIFY_O32
#define OFF(t, f, n) _Static_assert(__builtin_offsetof(t,f)==(n),#f)
_Static_assert(sizeof(int)==4 && sizeof(void *)==4,"o32 widths");

#else
#include <assert.h>
#include <stdint.h>
#include <math.h>
#define f12C90 func_80012090_12C90
#define f12F48 func_80012348_12F48
#define f12FA8 func_800123A8_12FA8
#define f13008 func_80012408_13008
#define f130C8 func_800124C8_130C8
#define f130D0 func_800124D0_130D0
#define f13B70 func_80012F70_13B70
#define f13B90 func_80012F90_13B90
#define f13C14 func_80013014_13C14
#define f13FAC func_800133AC_13FAC
#define f14954 func_80013D54_14954
#define f24700 func_80023B00_24700
#define f2499C func_80023D9C_2499C
#define f35768 func_80034B68_35768
#define f35A8C func_80034E8C_35A8C
#define f5E0710 func_80225180_5E0710
#define d5BD508 D_80201538_5BD508
#define f725FDC func_080005AC_725FDC
#define f726D6C func_0800133C_726D6C
#define f727658 func_08001C28_727658
#define f725D68 func_08000338_725D68
#define A(p,t,n) (*(t*)((unsigned char*)(p)+(n)))
#define LO(p) ((unsigned int)(uintptr_t)(p))
static _Alignas(16) unsigned char a[4096], b[4096], c[4096], d[4096], e[4096], g[4096], h[4096];
static int calls, hits, total, step, child, wrong_flag, released;
void *d5BD508=c;
void f12C90(s32 p0, M2C_UNK p1){ assert(p0==3&&p1==0xb92);++step; }
void f12F48(s32 p0, M2C_UNK p1, M2C_UNK p2, M2C_UNK p3){ assert(p0==3); }
void f12FA8(s32 p0, M2C_UNK p1, M2C_UNK p2, M2C_UNK p3){ assert(p0==3); }
void f13008(s32 p0, s32 p1){ assert(p0==3&&p1==LO(d)); }
void * f130C8(s32 p0){ assert(p0==3);return e; }
s32 f130D0(void * p0, M2C_UNK p1){ return 3; }
void f13B70(s32 p0, f32 p1, f32 p2, f32 p3){ assert(p0==4&&p3==-100); }
void f13B90(s32 p0, M2C_UNK p1, M2C_UNK p2, M2C_UNK p3){ assert(p1==96); }
void f13C14(s32 p0, M2C_UNK p1, M2C_UNK p2, M2C_UNK p3){ assert(p1==96); }
s32 f13FAC(void * p0, M2C_UNK p1){ return 4; }
s32 f14954(M2C_UNK p0){ assert(p0==62); return 45; }
void f24700(M2C_UNK p0){ assert(!p0); }
s32 f2499C(M2C_UNK p0){ const int flags[3]={0x35,0xf,0x37}; assert(calls<3);
 if(p0!=flags[calls]) wrong_flag=1;
 return (total>>calls++)&1; }
void f35768(s32 p0){ assert(p0==4); released++; }
void f35A8C(void * p0){ assert(p0==(total?(void*)f726D6C:(void*)f725FDC));++hits; }
void * f5E0710(void * p0, void * p1, M2C_UNK p2, M2C_UNK p3, f32 p4, s32 p5){ assert(p1==(void*)f727658);assert(p0==a && (unsigned)p2==0xC3150000 && (unsigned)p3==0xC1600000 && p4==-53.0f && p5==256); return child?g:0; }
void f725FDC(void * p0, void * p1){ assert(0); }
void f726D6C(void * p0, void * p1){ assert(0); }
void f727658(void * p0, void * p1){ assert(0); }
int main(void){
 A(a,void*,0xd0)=b; A(c,unsigned,0x2C)=LO(d)|0x30000000; A(d,short,26)=73;
 for(child=0;child<2;child++) for(total=0;total<8;total++){
   step=hits=calls=released=0;
   A(a,short,0x8a)=8; A(b,s8,0)=22; A(g,int,0x2c)=0;
   f725D68(a,0);
   if(wrong_flag) return 33;
   assert(hits==1&&step==!total&&released==!!total);
   assert(calls==((total&1)?1:(total&2)?2:3));
   assert(A(a,short,0xec)==73&&A(e,short,0x4c)==312);
   assert(A(b,int,16)==(total?0:4)&&A(b,int,20)==3);
   assert(A(g,int,0x2c)==(child?45:0) && A(b,void*,4)==(child?g:0));
   assert(A(a,short,0x8a)==0 && A(b,s8,0)==0 && A(c,s8,0x64)==1);
 }
 return 0;
}
#endif
