/* Order_DeathExplosive_ResetState @ 80207648  EXACT with GC/2.7 -O4,s (variant bf+cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
#include "match/ctx.h"
#include "include/shared/types.h"
/* whoever dies; the first virtual function gives a text */
struct Character { virtual const char *name(); };
struct Order_DeathExplosive {
    char p0[0x20];
    Character *owner;           /* 0x20 */
    char p24[0x54 - 0x24];
    Bits8 flags54;
    char p55[3];
    int target;                 /* 0x58 (80208440) */
    char owner_name[1];         /* 0x5c */
};
extern "C" {
void strcpy(char *, const char *);

void ResetState__20Order_DeathExplosiveFv(Order_DeathExplosive *order) {
    order->flags54.b1 = 0;
    order->flags54.b2 = 0;
    order->flags54.b3 = 0;
    order->flags54.b5 = 0;
    order->flags54.b4 = 0;
    order->flags54.b6 = 0;
    order->target = 0;
    if (order->owner != NULL) {
        strcpy(order->owner_name, order->owner->name());
    }
}
}
