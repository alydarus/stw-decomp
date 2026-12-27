/* Ent_ACTIVITY_SPAWN_ARES_CLONE_ctor @ 802586d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: constructor (sets the class table 8033dfcc, type 0x46); only caller EntLoad_ACTIVITY_SPAWN_ARES_CLONE 80271908. */
/* left: AresCloneActivity in match/ares.h. */
#include "include/shared/types.h"
/* the order that spawns the clones of Ares (80271908), type 0x46 */
typedef struct CloneOrder {
    const void *vtbl;
    char p4[0x5c - 4];
    u8 left;
} CloneOrder;
extern char D_8033DFCC[];    /* its class table */
void *__ct__14CharacterOrderFii(CloneOrder *, int type, int);
CloneOrder *Ent_ACTIVITY_SPAWN_ARES_CLONE_ctor(CloneOrder *order) {
    __ct__14CharacterOrderFii(order, 0x46, 0);
    order->vtbl = D_8033DFCC;
    order->left = 0;
    return order;
}

#include "match/as_ent_classes.h"
SAME_SIZE(CloneOrder, Shared_Ent_ACTIVITY_SPAWN_ARES_CLONE);
