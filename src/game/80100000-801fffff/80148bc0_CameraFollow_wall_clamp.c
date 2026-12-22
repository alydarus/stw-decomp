/* CameraFollow_wall_clamp @ 80148bc0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
/* hands the point at +0x3c to 80148be4 (see the struct there) */
typedef struct Obj3c { u8 x0[0x3c]; f32 x3c[4]; } Obj3c;
void fn_80148be4(Obj3c *, f32 *);

void fn_80148bc0(Obj3c *t) {
    fn_80148be4(t, t->x3c);
}
