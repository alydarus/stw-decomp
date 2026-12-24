/* Act32_ZTargetBack_dtor @ 8001bdf0  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311854 +8, slot 0x1f (z_target_back) in 8001a320. Animation lists 80336fc8, names 803147ec. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern char D_80311854[];
typedef struct Act { ActivityData base; } Act;
void __dt__8ActivityFv(Act *, int);
Act *Act32_ZTargetBack_dtor(Act *a) {
    if (a != NULL) {
        a->base.vtbl = D_80311854;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
