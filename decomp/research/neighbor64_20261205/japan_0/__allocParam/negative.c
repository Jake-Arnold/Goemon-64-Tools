typedef struct Update { struct Update *next; } Update;
typedef struct { char reserved[0x2c]; Update *free; } AudioGlobals;
extern AudioGlobals *alGlobals;
Update *__allocParam(void) { Update *p=0;if (alGlobals->free) { p=alGlobals->free; alGlobals->free=p->next; p->next=p; } return p; }
