/* 80216984 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_Draw */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xc]; char xc[0x48]; u8 flag; char q[7]; } R;
typedef struct { char p[0x1c]; u8 b1c; char p1d[0x33]; char lower[0xc]; char lower_transform[0x48]; char upper[0xc]; char upper_transform[0x48]; char blast_ring[0xc]; char blast_ring_transform[0x48]; u8 b14c; char p14d[7]; char ring[0xc]; char ring_transform[0x48]; u8 b1a8; char p1a9[0x27]; R a[10]; R b[10]; } O0;
typedef struct { char p[0x568]; R b[10]; } O1;
extern void DrawList_AddTransformed(void *, void *);
void MedusaBeamEffect_Draw(O0 *o) {
    int i;
    DrawList_AddTransformed(o->lower, o->lower_transform);
    if (o->b1c) DrawList_AddTransformed(o->upper, o->upper_transform);
    for (i = 0; i < 10; i++) {
        if (o->a[i].flag) { R *e = (R *)((char *)o->a + i * 0x5c); DrawList_AddTransformed(e, e->xc); }
    }
    for (i = 0; i < 10; i++) {
        if (o->b[i].flag) { R *e = (R *)((char *)o->b + i * 0x5c); DrawList_AddTransformed(e, e->xc); }
    }
    if (o->b14c) DrawList_AddTransformed(o->blast_ring, o->blast_ring_transform);
    if (o->b1a8) DrawList_AddTransformed(o->ring, o->ring_transform);
}
