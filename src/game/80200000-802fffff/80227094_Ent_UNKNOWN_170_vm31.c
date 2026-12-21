/* Ent_UNKNOWN_170_vm31 @ 80227094  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80339d10+0x7c points here. Entity layout and deleting flag: entity_iface_803145bc.h, base destructor 8003ae8c. Each vtable store follows a null check. */
#include "match/ctx.h"

typedef struct Entity {
    void *vtbl;
    s16 x4;
    u16 uid;
    int x8, xc;
} Entity;

extern char D_80339D10[];
extern char D_803301E8[];
extern char D_8031B858[];
extern char D_80316CF0[];
void fn_80268d78(void *ptr);

Entity *fn_80227094(Entity *entity, s16 deleting) {
    if (entity != NULL) {
        entity->vtbl = D_80339D10;
        if (entity != NULL) {
            entity->vtbl = D_803301E8;
            if (entity != NULL) {
                entity->vtbl = D_8031B858;
                if (entity != NULL) {
                    entity->vtbl = D_80316CF0;
                    entity->x8 = 0;
                    entity->xc = 0;
                }
            }
        }
        if (deleting > 0) {
            fn_80268d78(entity);
        }
    }
    return entity;
}
