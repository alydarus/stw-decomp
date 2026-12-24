/* CharactersFireballing_Reset @ 8020f0a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8020f0a8 {
    int x0;
    int handle;    /* released through 80193e28, as in 8020fadc */
    int x8;
    int xc;
} Item_8020f0a8;
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, int *);
void CharactersFireballing_Reset(PtrPool *p) {
    Item_8020f0a8 *e; int z = 0; int i;
    for (i = z; i < p->count; i++) {
        e = p->items[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->handle);
        e->xc = z;
    }
    p->count = 0;
}
