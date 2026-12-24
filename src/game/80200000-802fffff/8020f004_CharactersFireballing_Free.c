/* CharactersFireballing_Free @ 8020f004 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8020f004 {
    int x0;
    int handle;    /* released through 80193e28, as in 8020fadc */
    int x8;
    int xc;
} Item_8020f004;
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, int *);
void Memory_Free(void *);           /* heap free */
void __destroy_new_array(void *, void *);   /* __destroy_new_array */
void CharacterFireball_dtor(void);
void CharactersFireballing_Free(PtrPool *p) {
    Item_8020f004 *e; int z = 0; int i;
    for (i = z; i < p->count; i++) {
        e = p->items[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->handle);
        e->xc = z;
    }
    p->count = 0;
    if (p->blocks != NULL) { __destroy_new_array(p->blocks, CharacterFireball_dtor); p->blocks = NULL; }
    if (p->items != NULL) { Memory_Free(p->items); p->items = NULL; }
}
