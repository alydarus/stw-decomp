/* QueueSet_dtor @ 8015bb28  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* destructor of four 0x1c-byte parts (80204da8 then 80204ac8 in reverse), freed by 80268d78 when asked */
typedef struct Part1c { u8 x0[0x1c]; } Part1c;
typedef struct Parts4 { Part1c p[4]; } Parts4;
void __dt__10AnimSoundsFv(Part1c *, s32);
void StopAll__10AnimSoundsFv(Part1c *);
void Memory_Free(Parts4 *);

Parts4 *QueueSet_dtor(Parts4 *arg0, s16 arg1) {
    if (arg0 != 0) {
        StopAll__10AnimSoundsFv(&arg0->p[0]);
        StopAll__10AnimSoundsFv(&arg0->p[1]);
        StopAll__10AnimSoundsFv(&arg0->p[2]);
        StopAll__10AnimSoundsFv(&arg0->p[3]);
        __dt__10AnimSoundsFv(&arg0->p[3], -1);
        __dt__10AnimSoundsFv(&arg0->p[2], -1);
        __dt__10AnimSoundsFv(&arg0->p[1], -1);
        __dt__10AnimSoundsFv(&arg0->p[0], -1);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
