/* FUN_80147314 @ 80147314  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80147338 passes the block at CameraState +4 to 80147a98, which subtracts the frame
   step from its remaining time at +0x10. 801477f8 initializes that time from the duration. */
#include "match/ctx.h"

typedef struct CameraState {
    char p0[0x14];
    f32 remaining;
} CameraState;

void fn_80147314(CameraState *camera)
{
    camera->remaining = -1.0f;
}
