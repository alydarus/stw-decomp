/* for_each_next @ 801348c0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80134900 reads CombatManager.steering (+0x108, w6_types.h) for each node. The traversal follows the link at +4. */
#include "match/ctx.h"

typedef struct CombatManager {
    char p0[4];
    struct CombatManager *next;
} CombatManager;

void fn_80134900(CombatManager *);

void fn_801348c0(CombatManager **head) {
    CombatManager *manager;

    for (manager = *head; manager != NULL; manager = manager->next) {
        fn_80134900(manager);
    }
}
