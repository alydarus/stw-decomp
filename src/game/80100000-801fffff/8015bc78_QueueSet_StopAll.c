/* QueueSet_StopAll @ 8015bc78  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
/* four 0x1c-byte parts in a row, each handed to 80204da8 */
typedef struct Part1c { u8 x0[0x1c]; } Part1c;
typedef struct Parts4 { Part1c p[4]; } Parts4;
void StopAll__10AnimSoundsFv(Part1c *);

void QueueSet_StopAll(Parts4 *arg0) {
    StopAll__10AnimSoundsFv(&arg0->p[0]);
    StopAll__10AnimSoundsFv(&arg0->p[1]);
    StopAll__10AnimSoundsFv(&arg0->p[2]);
    StopAll__10AnimSoundsFv(&arg0->p[3]);
}
