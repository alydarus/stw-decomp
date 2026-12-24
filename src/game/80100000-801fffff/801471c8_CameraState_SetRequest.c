/* CameraState_SetRequest @ 801471c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* sets a flag/value pair (+0 byte, +4 word); 80147070 / 801470b0 pass the pairs at +0x40 and +0x48 */
typedef struct FlagWord { s8 on; u8 x1[3]; s32 value; } FlagWord;
void CameraState_SetRequest(void *owner, FlagWord *f, s32 v) {
    f->on = 1;
    f->value = v;
}
