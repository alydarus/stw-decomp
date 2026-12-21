/* lfail_80147320 @ 80147320  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80147338 passes the block at CameraState +4 to 80147a98, which subtracts the frame
   step from its remaining time at +0x10. 801477f8 initializes that time from the duration. */
#include "match/ctx.h"

typedef struct CameraState {
    char p0[0x14];
    f32 remaining;
} CameraState;

int fn_80147320(CameraState *camera)
{
    return camera->remaining > 0.0f;
}
