/* Ent_BALLISTA3_SetChildTarget @ 80191928  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80035850 supplies r4-r7 unchanged to 80038f24. 8018f428 constructs the child at +0x194 via 80036db8. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x194];
    void *child;
} Ballista3;

void Order_UseBallista_SetTarget(void *, void *, int, int, int);

void Ent_BALLISTA3_SetChildTarget(Ballista3 *ballista, void *unit, int id, int arg3, int arg4) {
    Order_UseBallista_SetTarget(ballista->child, unit, id, arg3, arg4);
}
