/* Ent_FORMATION_AREA_dtor @ 80272488  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Deleting destructor: slot +0x7c of the vtable 8033e5e0. Entity layout and the deleting flag:
 * include/include/entity_iface_803145bc.h and the base destructor 8003ae8c, which clears +8 and +0xc. The member
 * at +0x20 is an array: 80049c1c allocates 4*capacity bytes into its first word and stores the capacity in the
 * second, 80049c74 frees the data and clears both.
 * The three tests on the array address are in the DOL at 802724a8, 802724b8 and 802724c0. */
#include "match/ctx.h"

typedef struct Array_80049c74 {
    void *data;
    int capacity;
} Array_80049c74;

typedef struct Entity {
    void *vtbl;
    s16 x4;
    u16 uid;
    int x8, xc;
    char p10[0x10];
    Array_80049c74 array;
} Entity;

extern char D_8033E5E0[];
extern char D_80316CF0[];
void PtrArray_Free_character_b(Array_80049c74 *);
void Memory_Free(void *ptr);

Entity *Ent_FORMATION_AREA_dtor(Entity *entity, s16 deleting) {
    if (entity != NULL) {
        entity->vtbl = D_8033E5E0;
        if (&entity->array != NULL && &entity->array != NULL && &entity->array != NULL) {
            PtrArray_Free_character_b(&entity->array);
        }
        if (entity != NULL) {
            entity->vtbl = D_80316CF0;
            entity->x8 = 0;
            entity->xc = 0;
        }
        if (deleting > 0) {
            Memory_Free(entity);
        }
    }
    return entity;
}
