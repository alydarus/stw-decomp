/* CameraFollow_IsSpringMoving @ 80148fc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032384c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x91];
    u8 spring_moving;
} Object_80148fc4;

u8 IsSpringMoving__12CameraFollowFv(Object_80148fc4 *p) {
    return p->spring_moving;
}
