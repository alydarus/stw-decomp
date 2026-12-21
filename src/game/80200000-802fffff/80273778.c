/* 80273778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80273778; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80274510: capacity +0, count +4, an array of 0x2c0-byte items at +0xc and
 * an array of item pointers at +0x10; the first count pointers are the active items. The 32 words at +0x218 are
 * handles into the table sda_m6a54 (-1 = none, tested by 80194268; released by 80193e28). +0x204: the reviewed
 * twin 80275488 stores the same 3 there on release and calls it the state.
 * The loop uses a handle pointer. At 802737b0 the DOL adds the field displacement to the indexed address
 * with an update load, then passes that address to 80193e28. See the same pattern at 80275504. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x204]; int state; char p2[0x218 - 0x208]; int handles[32]; } E;
typedef struct { char p[4]; int count; char p8[4]; E *items; E **active; } O;
extern void *sda_m6a54;
extern u8 fn_80194268(void *, int);
extern void fn_80193e28(void *, int *);
extern void fn_802c2f6c(void *, void *);
extern void fn_80268d78(void *);
extern void fn_80276614(void);
static inline void release(O *o, int idx, int z) {
    int *p;
    int i = z;
    E *e;
    e = o->active[idx];
    for (; i < 32; i++) {
        int *handles = e->handles;
        p = &handles[i];
        if (!fn_80194268(sda_m6a54, *p)) break;
        fn_80193e28(sda_m6a54, p);
    }
    e->state = 3;
}
void fn_80273778(O *o) {
    int i;
    for (i = 0; i < o->count; i++) {
        release(o, i, 0);
    }
    o->count = 0;
    if (o->items) {
        fn_802c2f6c(o->items, fn_80276614);
        o->items = 0;
    }
    if (o->active) {
        fn_80268d78(o->active);
        o->active = 0;
    }
}
