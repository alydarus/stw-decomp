/* 8019fc54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_ReleaseAllSprites */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } T;
typedef struct { T *x0; u16 h4; u16 h6; } It;
typedef struct { It *p; int x; } A;
typedef struct { char p[0xc]; char xc[4]; } X;
typedef struct { char p[4]; X *x4; char p8[0x20]; A a[32]; A b[64]; } O;
extern void PageTable_RemoveUse(void *, It *);
extern void FireballEffect_ReleaseSprites(O *);
void FireballEffect_ReleaseAllSprites(O *o) {
    u32 i;
    for (i = 0; i < 32; i++) {
        if (((A *)o->a)[i].p->x0[((A *)o->a)[i].p->h6].xc != 0xffffffff) {
            PageTable_RemoveUse(o->x4->xc, ((A *)o->a)[i].p);
            ((A *)o->a)[i].p->x0[((A *)o->a)[i].p->h6].xc = -1;
        }
    }
    for (i = 0; i < 64; i++) {
        if (((A *)o->b)[i].p->x0[((A *)o->b)[i].p->h6].xc != 0xffffffff) {
            PageTable_RemoveUse(o->x4->xc, ((A *)o->b)[i].p);
            ((A *)o->b)[i].p->x0[((A *)o->b)[i].p->h6].xc = -1;
        }
    }
    FireballEffect_ReleaseSprites(o);
}
