/* Order_DeathSejanus_Think @ 80206ca4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* Names: owner as in Order_Death_Think 80206254 */
typedef struct {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    u8 stopped;
} Order_DeathSejanus;
extern char D_803D5988[];
extern char world_803c76ec[];
void Projectiles_Reset(void *);
void EffectSet_stop_bomb(void *);
void Order_Death_Think(Order_DeathSejanus *);
void Think__18Order_DeathSejanusFv(Order_DeathSejanus *order) {
    Character *owner = order->owner;
    if (owner->death_trigger_pending == 0 && owner->flags233.b3 && order->stopped == 0) {
        EffectSet_stop_bomb(D_803D5988);
        Projectiles_Reset(world_803c76ec);
        order->stopped = 1;
    }
    Order_Death_Think(order);
}
