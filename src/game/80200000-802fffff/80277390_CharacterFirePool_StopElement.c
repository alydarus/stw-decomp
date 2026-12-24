/* 80277390 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFirePool_StopElement */
#include "match/character_fire_effect.h"
extern void PageTable_RemoveUse(PageTable *, SpriteSlot *);
/* gives the sprites of the motes from..to-1 back */
static inline void rel(CharacterFirePool *o, FireMote *s, int z, int m) {
    if (s->start_life) {
        PageTable_RemoveUse(&o->store.pages, s->slot);
        s->start_life = z;
        *(int *)&s->slot->block->vertex[s->slot->first].size = m;
    }
}
static inline void rng(CharacterFirePool *o, CharacterFireEffect *e, int a, int b, int z) {
    int j;
    for (j = a; j < b; j++) rel(o, &((FireMote *) e->flames)[j], z, -1);
}
static inline void rng0(CharacterFirePool *o, CharacterFireEffect *e, int b, int z) {
    int j;
    for (j = z; j < b; j++) rel(o, &((FireMote *) e->flames)[j], z, -1);
}
static inline CharacterFireEffect *at(CharacterFirePool *o, int idx) { return &o->items[idx]; }
void CharacterFirePool_StopElement(CharacterFirePool *o, int idx) {
    CharacterFireEffect *e = at(o, idx);
    int j;
    rng0(o, e, 2, 0);
    rng(o, e, 2, 3, 0);
    rng(o, e, 3, 4, 0);
    e->source = 0;
    e->flame_count = e->torch_count = e->smoke_count = 0;
    e->next_flame = e->next_torch = e->next_smoke = 0;
    for (j = 0; j < o->count; j++) {
        if (o->active[j] == at(o, idx)) {
            o->count--;
            if (j != o->count) {
                CharacterFireEffect *t;
                t = o->active[o->count];
                o->active[o->count] = o->active[j];
                o->active[j] = t;
            }
            break;
        }
    }
}
