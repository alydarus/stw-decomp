/* Order_Death_RequestGibsIfAllowed @ 80206860  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef struct Order_Death {
    char p0[0x20];
    Character *owner;           /* 0x20 */
    char p24[0x30];
    Bits8 flags54;
} Order_Death;
void Order_Death_RequestGibsIfAllowed(Order_Death *order) {
    if (!((*(u8 *)&order->owner->health.stats->flags77 >> 4U) & 3)) {
        order->flags54.b5 = 1;
        order->flags54.b4 = 0;
    }
}
