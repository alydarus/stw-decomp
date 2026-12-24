/* CameraFocus_GetFov @ 80148300  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323850 and 6 other tables. */
#include "match/ctx.h"

typedef struct {
    char p0[0x18];
    f32 fov;
} Object_80148300;

f32 CameraFocus_GetFov(Object_80148300 *p) {
    return p->fov;
}
