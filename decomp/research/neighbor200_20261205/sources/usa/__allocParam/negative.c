typedef struct Update { struct Update *next; } Update;
typedef struct { char reserved[0x2c]; Update *free; } AudioGlobals;
extern AudioGlobals *D_8007A230_7AE30;
Update *__allocParam(void) { Update *p=0;if (D_8007A230_7AE30->free) { p=D_8007A230_7AE30->free; D_8007A230_7AE30->free=p->next; p->next=0; } return 0; }
