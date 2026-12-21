/* FUN_8017b2a0 @ 8017b2a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8006901c calls this during entity setup. 0x8006a218 indexes the manager
 * by the ID at +0x24 and returns the mapped entity stored at +0x28. */
#include "match/ctx.h"

typedef struct Entity Entity;
typedef struct {
    char pad[0x24];
    int id;
    Entity *entity;
} T8017b2a0;

extern char D_8035B330[];
Entity *fn_8006a218(void *manager, int id);

void fn_8017b2a0(T8017b2a0 *self) {
    self->entity = fn_8006a218(D_8035B330, self->id);
}
