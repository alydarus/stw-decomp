/* Formation_remove_member @ 801efe40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK SlotList_Remove(void *, void *);

void Formation_remove_member(void *slots, void *value) {
    SlotList_Remove(slots, value);
}
