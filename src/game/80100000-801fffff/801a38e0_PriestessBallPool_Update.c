/* 801a38e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBallPool_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[4]; u8 b4; char p5[3]; int index; char pc[0x1a98 - 0xc]; } E;
typedef struct { char p[8]; int used; E *pool; E **item; } O;
extern u8 PriestessBall_Update(E *, void *);
extern void PriestessBall_Release(E *);
static inline void rem(O *o, E *e, int z) {
    int j = z;
    for (; j < o->used; j++) {
        if (o->item[j] == e) {
            o->used--;
            if (j != o->used) {
                E *t = o->item[o->used];
                o->item[o->used] = o->item[j];
                o->item[j] = t;
            }
            return;
        }
    }
}
void PriestessBallPool_Update(O *o, void *p) {
    int i;
    E *e;
    for (i = 0; i < o->used; i++) {
        if (!PriestessBall_Update(o->item[i], p) && o->item[i]->b4) {
            e = &o->pool[o->item[i]->index];
            PriestessBall_Release(e);
            rem(o, e, 0);
        }
    }
}
