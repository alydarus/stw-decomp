/* 80216984 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_Draw */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xc]; char xc[0x48]; u8 flag; char q[7]; } R;
typedef struct { char p[0x1c]; u8 b1c; char p1d[0x33]; char x50[0xc]; char x5c[0x48]; char xa4[0xc]; char xb0[0x48]; char xf8[0xc]; char x104[0x48]; u8 b14c; char p14d[7]; char x154[0xc]; char x160[0x48]; u8 b1a8; char p1a9[0x27]; R a[10]; R b[10]; } O0;
typedef struct { char p[0x568]; R b[10]; } O1;
extern void DrawList_AddTransformed(void *, void *);
void MedusaBeamEffect_Draw(O0 *o) {
    int i;
    DrawList_AddTransformed(o->x50, o->x5c);
    if (o->b1c) DrawList_AddTransformed(o->xa4, o->xb0);
    for (i = 0; i < 10; i++) {
        if (o->a[i].flag) { R *e = (R *)((char *)o->a + i * 0x5c); DrawList_AddTransformed(e, e->xc); }
    }
    for (i = 0; i < 10; i++) {
        if (o->b[i].flag) { R *e = (R *)((char *)o->b + i * 0x5c); DrawList_AddTransformed(e, e->xc); }
    }
    if (o->b14c) DrawList_AddTransformed(o->xf8, o->x104);
    if (o->b1a8) DrawList_AddTransformed(o->x154, o->x160);
}
