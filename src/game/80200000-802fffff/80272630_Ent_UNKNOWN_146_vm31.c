/* Ent_SQUAD_ACT_TOGGLE_INVINCIBILITY_vm31 @ 80272630  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Deleting destructor: slot +0x7c of the vtable 8033e958. Entity layout and the deleting flag:
 * include/include/entity_iface_803145bc.h and the base destructor 8003ae8c, which clears +8 and +0xc. */
#include "match/ctx.h"

typedef struct Entity {
    void *vtbl;
    s16 x4;
    u16 uid;
    int x8, xc;
} Entity;

extern char D_8033E958[];
extern char D_8032B2B8[];
extern char D_80311D24[];
extern char D_80316CF0[];
void fn_80268d78(void *ptr);

Entity *fn_80272630(Entity *entity, s16 deleting) {
    if (entity != NULL) {
        entity->vtbl = D_8033E958;
        if (entity != NULL) {
            entity->vtbl = D_8032B2B8;
            if (entity != NULL) {
                entity->vtbl = D_80311D24;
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
