/* AresFirePool_Stop @ 802610f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra; from the DOL)
   AI-generated. Frees entry k of the pool: releases each active channel (0..3, then 4) through PageTable_RemoveUse on
   the host bank, clears its flag and marks the slot word -1, clears the entry's two counters, then removes the
   entry from the live list (swap with the last one).
   Grey call, inlines with a constant start: the first loop starts at the same 0 that is stored to the channel
   flag, so the DOL copies it (li r25,0; mr r28,r25; mr r26,r25 at 80261104..80261114) as the clean siblings
   80277390 / 802777c4 do with their release inline; with the body written out and literal zeros the copies
   become separate constants and the entry/offset registers swap (17 words); stop() alone in the function body
   gives 84 words. stop() is the same block as in 8026125c (80261280..80261320).
   Grey call, Arr: channel i is formed as entry + i*0x20 with the field offsets in the loads (80261124..80261154).
   Grey call, word(): the slot word is written as buf + (idx*16 + 0xc) (80261154..8026115c), as in 801a2d54.
   The count is decremented and reloaded before the compare (802611f0, 802611f4), as in 80277390.
   Both entry operations use stride 0xd4 and bank host+0xc; 8019a7c0 reads the handle id at +4. */
#include "include/particle_entry_802610f4.h"

struct Pool { int x0, x4; int count; Ent *ents; Ent **live; };

extern "C" void Stop__12AresFirePoolFi(Pool *o, int k);

static inline void free_ent(Pool *o, int k, int first)
{
    int i;
    stop(&o->ents[k], first);
    for (i = 0; i < o->count; i++) {
        if (o->live[i] == &o->ents[k]) {
            o->count--;
            if (i != o->count) {
                Ent *t = o->live[o->count];
                o->live[o->count] = o->live[i];
                o->live[i] = t;
            }
            break;
        }
    }
}

void Stop__12AresFirePoolFi(Pool *o, int k)
{
    free_ent(o, k, 0);
}
