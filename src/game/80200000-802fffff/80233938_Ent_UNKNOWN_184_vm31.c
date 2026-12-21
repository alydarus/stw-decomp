/* Ent_UNKNOWN_184_vm31 @ 80233938  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033C0D8+0x7c points here. The nested null checks follow the inlined base destructors.
 * Entity layout as in entity_iface_803145bc.h. GC 8003ae8c clears x8 and xc. GC 80268d78 frees the block. */
#include "match/ctx.h"

typedef struct Entity {
    void *vtable;
    s16 x4;
    u16 uid;
    s32 x8;
    s32 xc;
} Entity;

extern char D_8033C0D8[];
extern char D_8031B858[];
extern char D_80316CF0[];
void fn_80268d78(void *ptr);

Entity *fn_80233938(Entity *entity, s16 flags)
{
    if (entity != NULL) {
        entity->vtable = D_8033C0D8;
        if (entity != NULL) {
            entity->vtable = D_8031B858;
            if (entity != NULL) {
                entity->vtable = D_80316CF0;
                entity->x8 = 0;
                entity->xc = 0;
            }
        }
        if (flags > 0) {
            fn_80268d78(entity);
        }
    }
    return entity;
}
