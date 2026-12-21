/* FUN_801d8a18 @ 801d8a18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d8a4c sets state 3 and 801d8aa0 sets state 4 at +0x78.
 * Both calls here forward the order in r3 (801d8a30, 801d8a38). */
#include "match/ctx.h"

typedef struct Order {
    char p0[0x78];
    int state;
} Order;

void fn_801d8a4c(Order *);
void near2_801d8aa0(Order *);

void fn_801d8a18(Order *order)
{
    if (order->state == 4) {
        near2_801d8aa0(order);
        return;
    }
    fn_801d8a4c(order);
}
