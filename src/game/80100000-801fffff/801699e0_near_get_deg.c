/* near_get_deg @ 801699e0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* the angle read from the handle at +0x3c (801714c0), in degrees */
typedef struct Obj3c { u8 x0[0x3c]; void *x3c; } Obj3c;
void fn_801714c0(void *, f32 *);
f32 fn_801699e0(const Obj3c *p) { f32 v; fn_801714c0(p->x3c, &v); v *= 57.2957764f; return v; }
