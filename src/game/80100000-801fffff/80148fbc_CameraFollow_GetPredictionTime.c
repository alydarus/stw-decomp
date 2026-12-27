/* CameraFollow_GetPredictionTime @ 80148fbc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323844. */
#include "match/ctx.h"

typedef struct {
    char p0[0xc4];
    f32 predicted_time;
} Object_80148fbc;

f32 GetPredictionTime__12CameraFollowFv(Object_80148fbc *p) {
    return p->predicted_time;
}
