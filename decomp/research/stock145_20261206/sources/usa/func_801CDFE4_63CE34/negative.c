typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 payload[0xC0]; } Entry;
typedef struct { u8 pad0[0x3E0]; u32 busy[4]; Entry entries[128]; } Pool;
typedef struct { u8 pad[0xEC]; Pool *pool; } Actor;
typedef struct { u8 pad[0x30]; u32 tagged; } Attachment;
void func_801CDFE4_63CE34(Actor *actor,Attachment *part) {
Pool *p=actor->pool;
u8 i;
u8 group;
unsigned mask;
Entry *entry=(Entry *)(part->tagged & 0x9FFFFFFF);
i=128;
do {
--i;
group=i>>5;
mask=1 << (u8)(i & 31);
if(entry==&p->entries[i]){
p->busy[group] &= ~mask;
return;
}
}
while(i);

}
