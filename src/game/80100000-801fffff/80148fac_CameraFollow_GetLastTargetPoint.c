/* CameraFollow_GetLastTargetPoint @ 80148fac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032383c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x4c];
    int last_target_point;
} Object_80148fac;

void *CameraFollow_GetLastTargetPoint(Object_80148fac *p) {
    return &p->last_target_point;
}
