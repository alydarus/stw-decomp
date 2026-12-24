/* 802777c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFirePool_Update */
#include "match/character_fire_effect.h"
extern void *D_8033f70c[];    /* the styles */
extern u8 CharacterFireEffect_Update(CharacterFireEffect *, SpriteSheet *, SpriteStore *, void *, void *, float);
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
void CharacterFirePool_Update(CharacterFirePool *o, void *q, float f) {
    CharacterFireEffect *e;
    int i;
    for (i = 0; i < o->count; i++) {
        if (CharacterFireEffect_Update(o->active[i], o->sheets, &o->store, D_8033f70c[o->active[i]->style], q, f)) {
            o->count--;
            e = o->active[i];
            rng0(o, e, 2, 0);
            rng(o, e, 2, 3, 0);
            rng(o, e, 3, 4, 0);
            e->source = 0;
            e->flame_count = e->torch_count = e->smoke_count = 0;
            e->next_flame = e->next_torch = e->next_smoke = 0;
            if (o->count != i) {
                CharacterFireEffect *t = o->active[o->count];
                o->active[o->count] = o->active[i];
                o->active[i] = t;
            }
        }
    }
}
