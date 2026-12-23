/* 80274654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80274654; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80274510: capacity +0, count +4, an array of 0x2c0-byte items at +0xc and
 * an array of item pointers at +0x10; the first count pointers are the active items. +0x204 is the owner entity
 * while the item is active (802738f0 stores it, 802746f4 reads it). */
#include "match/ctx.h"
typedef struct { char p[0x204]; void *owner; } E;
typedef struct { char p[4]; int count; char p8[8]; E **active; } O;
extern u8 fn_802746f4(E *, void *, float);
extern int fn_8027571c(O *, void *);
extern void fn_80275488(O *, int *);
void fn_80274654(O *o, void *b, float s) {
    int i;
    for (i = 0; i < o->count; i++) {
        if (!fn_802746f4(o->active[i], b, s)) {
            int t = fn_8027571c(o, o->active[i]->owner);
            fn_80275488(o, &t);
        }
    }
}
