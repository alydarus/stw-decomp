/* CameraFollow_GetRawTargetPoint @ 80148fa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323838. */
#include "match/ctx.h"

typedef struct {
    char p0[0x3c];
    int target_point;
} Object_80148fa4;

void *CameraFollow_GetRawTargetPoint(Object_80148fa4 *p) {
    return &p->target_point;
}
