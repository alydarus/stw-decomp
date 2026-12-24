/* Ent_ACT_KILLZONE_init_reactions @ 801d9b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8002ed34 initializes six order entries at +0x2c and six arguments at +0x44.
 * GC 801d90c4 reads reaction and reaction_arg at the same event index.
 * GC 801d9ac4 calls this after constructing the order with 8002ea68. */
#include "match/ctx.h"

typedef struct Order {
    char p0[0x2c];
    int reaction[6];
} Order;

void Ent_ACT_KILLZONE_init_reactions(Order *order)
{
    order->reaction[3] = 2;
    order->reaction[4] = 2;
    order->reaction[5] = 2;
    order->reaction[2] = 2;
}
