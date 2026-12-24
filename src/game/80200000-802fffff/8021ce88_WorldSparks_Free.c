/* WorldSparks_Free @ 8021ce88 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) dtor loop */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_8021ce88 {
    char p0[0x24];
    int handle[3];    /* each checked with 80194268 (valid handle) before it is released */
} Item_8021ce88;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_RemoveEffect(void *, int *);
void Memory_Free(void *);           /* heap free */
void __destroy_new_array(void *, void *);   /* __destroy_new_array */
void __dt__10WorldSparkFv(void);
void WorldSparks_Free(PtrPool *p) {
    Item_8021ce88 *e; int i;
    for (i = 0; i < p->count; i++) {
        e = p->items[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->handle[0]) != 0) SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->handle[0]);
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->handle[1]) != 0) SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->handle[1]);
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->handle[2]) != 0) SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->handle[2]);
    }
    p->count = 0;
    if (p->blocks != NULL) { __destroy_new_array(p->blocks, __dt__10WorldSparkFv); p->blocks = NULL; }
    if (p->items != NULL) { Memory_Free(p->items); p->items = NULL; }
}
