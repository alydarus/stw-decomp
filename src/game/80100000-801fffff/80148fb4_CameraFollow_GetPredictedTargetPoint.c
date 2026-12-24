/* CameraFollow_GetPredictedTargetPoint @ 80148fb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323840. */
#include "match/ctx.h"

typedef struct {
    char p0[0xb4];
    int predicted_point;
} Object_80148fb4;

void *CameraFollow_GetPredictedTargetPoint(Object_80148fb4 *p) {
    return &p->predicted_point;
}
