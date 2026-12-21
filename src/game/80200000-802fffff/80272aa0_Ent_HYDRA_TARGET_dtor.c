/* Ent_HYDRA_TARGET_dtor @ 80272aa0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Deleting destructor: slot +0x7c of the vtable 8033f2b8. Entity layout and the deleting flag:
 * include/include/entity_iface_803145bc.h and the base destructor 8003ae8c, which clears +8 and +0xc. Name: loader
 * 8026d5e8 installs that vtable for entity type 104, and the switch of 8006901c calls type 104 "ET_HYDRA_TARGET"
 * in the DOL text. */
#include "match/ctx.h"

typedef struct Entity {
    void *vtbl;
    s16 x4;
    u16 uid;
    int x8, xc;
} Entity;

extern char D_8033F2B8[];
extern char D_8033A0B0[];
extern char D_80316CF0[];
void fn_80268d78(void *ptr);

Entity *fn_80272aa0(Entity *entity, s16 deleting) {
    if (entity != NULL) {
        entity->vtbl = D_8033F2B8;
        if (entity != NULL) {
            entity->vtbl = D_8033A0B0;
            if (entity != NULL) {
                entity->vtbl = D_80316CF0;
                entity->x8 = 0;
                entity->xc = 0;
            }
        }
        if (deleting > 0) {
            fn_80268d78(entity);
        }
    }
    return entity;
}
