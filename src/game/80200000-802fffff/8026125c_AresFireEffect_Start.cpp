/* AresFireEffect_Start @ 8026125c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra; from the DOL)
   AI-generated. Restarts an entry (called from 80260f88): releases its active channels (same stop() block as
   802610f4: 0..3, then 4, each through PageTable_RemoveUse, flag cleared, slot word -1), clears the counters, stores x,
   the table word D_8033e1d8[k] and the position.
   Grey call, inline with a constant start: li r24,0; mr r27,r24; mr r25,r24 (8026126c..80261284), as in 802610f4.
   The position is read before the entry is written: the three lfs from the parameter (8026132c, 80261334,
   8026133c) sit between the first stores, ahead of the xe/xc/x0/xd0 stores, and the stfs follow; a const
   parameter keeps that order (plain pointer: 6 words) and declaring pz, py, px gives x f2, y f1, z f0 (4 words).
   Counter xc is cleared twice (8026133c..80261340 and 8026135c), so the trailing clear is its own inline.
   Both entry operations use stride 0xd4 and bank host+0xc; 8019a7c0 reads the handle id at +4. */
#include "include/particle_entry_802610f4.h"

extern "C" {
extern int D_8033e1d8[];
void AresFireEffect_Start(Ent *e, const V3 *at, int k, void *x);
}

static inline void clear_counts(Ent *e)
{
    e->frames = 0;
    e->next_flame = 0;
    e->next_smoke = 0;
}

void AresFireEffect_Start(Ent *e, const V3 *at, int k, void *x)
{
    stop(e, 0);
    f32 pz, py, px;
    px = at->x;
    py = at->y;
    pz = at->z;
    e->start_frames = 0;
    e->frames = 0;
    e->source = x;
    e->styles = D_8033e1d8[k];
    e->pos.x = px;
    e->pos.y = py;
    e->pos.z = pz;
    clear_counts(e);
}
