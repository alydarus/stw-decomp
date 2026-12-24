/* 8026137c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFirePool_Update */
#include "match/ares_fire_effect.h"
extern void PageTable_RemoveUse(PageTable *, SpriteSlot *);
extern u8 AresFireEffect_Update(AresFireEffect *, int, float);
static inline void rel(AresFireEffect *e, int z) {
    AresFireSmoke *s;
    int i;
    for (i = z; i < 4; i++) {
        s = &((AresFireSmoke *) e->smoke)[i];
        if (s->mote.start_life) {
            PageTable_RemoveUse(&e->store->pages, s->slot);
            s->mote.start_life = z;
            s->slot->block->vertex[s->slot->first].size = -1;
        }
    }
    for (i = 0; i < 1; i++) {
        if (e->flame[i].mote.start_life) {
            PageTable_RemoveUse(&e->store->pages, e->flame[i].slot);
            e->flame[i].mote.start_life = 0;
            e->flame[i].slot->block->vertex[e->flame[i].slot->first].size = -1;
        }
    }
    e->flame_count = 0;
    e->smoke_count = 0;
}
void AresFirePool_Update(AresFirePool *o, int a, float f) {
    int i;
    for (i = 0; i < o->count; i++) {
        if (AresFireEffect_Update(o->active[i], a, f)) {
            o->count = o->count - 1;
            rel(o->active[i], 0);
            if (o->count != i) {
                AresFireEffect *t = o->active[o->count];
                o->active[o->count] = o->active[i];
                o->active[i] = t;
            }
        }
    }
}
