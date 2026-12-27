/* SampledEffectPool_StopEmitting @ 801a53c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032ea8c. */
#include "match/ctx.h"

typedef struct Item {
    char p0[5];
    u8 x5;
    char p6[0xe4 - 6];
    struct Item *previous, *next;
} Item;
typedef struct { char p0[0x10]; Item *items; } Object;

void StopEmitting__17SampledEffectPoolFi(Object *o, int i) {
    Item *item = &o->items[i];
    while (item->next) item = item->next;
    while (item) {
        item->x5 = 1;
        item = item->previous;
    }
}
