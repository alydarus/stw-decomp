/* Ent_TYPE_25_vm31 @ 8022a518  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b438 passes +a0 to 80180b20 as the Sound that owns the voice.
   8018109c releases that voice. 8022a518 frees the Sound before calling
   the base destructor 8022a320. */
#include "match/ctx.h"

struct Sound;
struct Ent_DESTRUCTABLE {
    void *vtable;
    char pad[0xa0 - 4];
    struct Sound *sound;
};

extern char D_8033ACB8[];
void FxHandle_stop(struct Sound *);
void __dt__14HittableObjectFv(void *, s16);
void fn_80268d78(void *);

struct Ent_DESTRUCTABLE *fn_8022a518(struct Ent_DESTRUCTABLE *entity, s16 release) {
    if (entity) {
        entity->vtable = D_8033ACB8;
        if (entity->sound) {
            FxHandle_stop(entity->sound);
            fn_80268d78(entity->sound);
            entity->sound = NULL;
        }
        __dt__14HittableObjectFv(entity, 0);
        if (release > 0) fn_80268d78(entity);
    }
    return entity;
}
