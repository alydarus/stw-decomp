/* CL_8021d178 @ 8021d178  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8021d178 {
    char p0[0x24];
    int handle[3];    /* each checked with 80194268 (valid handle) before it is released */
} Item_8021d178;
extern int sda13_m6a54;
void fn_80194014(int, int *, int);
u8 neg_minus_one(int, int);
u8 fn_8021d28c(void *, int, f32);
/* updates every item; an item that reports done releases its handles and is swapped to the end */
void fn_8021d178(PtrPool *p, int a, f32 f) {
    Item_8021d178 *o; int i; void *t;
    for (i = 0; i < p->count; i++) {
        if (!fn_8021d28c(p->items[i], a, f)) {
            o = p->items[i];
            if (neg_minus_one(sda13_m6a54, o->handle[0])) fn_80194014(sda13_m6a54, &o->handle[0], 1);
            if (neg_minus_one(sda13_m6a54, o->handle[1])) fn_80194014(sda13_m6a54, &o->handle[1], 1);
            if (neg_minus_one(sda13_m6a54, o->handle[2])) fn_80194014(sda13_m6a54, &o->handle[2], 1);
            p->count = p->count - 1;
            t = p->items[p->count];
            p->items[p->count] = p->items[i];
            p->items[i] = t;
        }
    }
}
