/* Ent_RELAY_flush_pending @ 80175c84  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
/* reports every id (+0x20 list, count +0x24) whose done byte (+0x38) is clear, with the value at +0x48 */
typedef struct IdReport { u8 x0[0x20]; void **ids; u32 count; u8 x28[0x10]; u8 *done; u8 x3c[0xc]; void *x48; } IdReport;
void EntityManager_trigger(char *a, void *b, void *c);
void Ent_RELAY_flush_pending(IdReport *p) {
    u32 i;
    for (i = 0; i < p->count; i++) {
        if (p->done[i] == 0) {
            EntityManager_trigger(D_8035B330, p->ids[i], p->x48);
        }
    }
}
