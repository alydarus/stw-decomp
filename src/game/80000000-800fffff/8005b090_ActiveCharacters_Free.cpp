/* 8005b090 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Free */
/* Field names: kind_count, kinds, per_kind (8005b5ac); corpse_link, first_corpse, free_count, last_free, per_type
   (8005bf10 / 8005c168); first_free (80067368 (texts "entities", "entity types")). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8; typedef unsigned int u32;
struct W { char p[0x50]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual ~W(); };
struct G { int x0; u8 b4; };
struct O { char p[8]; char x8[4]; u32 xc; int x10; char spawned_in_post_update[0x24 - 0x14]; W *x24[MAX_TYPES_IN_LEVEL]; u32 kind_count; int kinds[0x55]; int per_kind[0x55]; int per_type[0x55];
    short h4a4, h4a6, h4a8, h4aa, h4ac, h4ae; char p4b0[8]; int first_free, last_free, free_count, first_corpse; int *corpse_link;
    void clear() {
        for (u32 i = 0; i < kind_count; i++) {
            if (x24[i]) { delete x24[i]; x24[i] = 0; }
        }
        kind_count = 0;
        x10 = 0;
    }
};
extern "C" {
void ActiveCharacters_FreeCorpses(O *);
void EntityManager_Free(char *);
void CharacterArray_Free(char *);
void Free__11EffectArrayFv(char *);
void PtrArray_Free_character_b(O *);
void Array8_Free_active_characters(char *);
void PoseCache_Free(char *);
extern char D_8035b330[], D_8034df78[];
extern char sda_m6f78;
extern G sda_m6c50;
extern void *sda_m7708;
void ActiveCharacters_Free(O *o);
}
void ActiveCharacters_Free(O *o) {
    ActiveCharacters_FreeCorpses(o);
    o->h4ae = 0;
    EntityManager_Free(D_8035b330);
    if (o->xc != 0) {
        CharacterArray_Free(o->x8);
        Free__11EffectArrayFv(o->spawned_in_post_update);
    }
    o->clear();
    for (int k = 0; k < 0x55; k++) {
        o->kinds[k] = 0;
        o->per_kind[k] = 0;
        o->per_type[k] = 0;
    }
    PtrArray_Free_character_b(o);
    Array8_Free_active_characters(&sda_m6f78);
    PoseCache_Free(D_8034df78);
    sda_m6c50.b4 = 1;
    sda_m6c50.x0 = 0;
    o->first_corpse = 0;
    o->corpse_link = &o->first_corpse;
    o->h4a4 = 0;
    o->last_free = 0;
    o->first_free = 0;
    o->free_count = 0;
    sda_m7708 = 0;
    o->h4a6 = 0;
    o->h4a8 = 0;
    o->h4aa = 0;
}
