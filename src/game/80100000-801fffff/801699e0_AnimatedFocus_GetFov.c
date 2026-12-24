/* AnimatedFocus_GetFov @ 801699e0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* the angle read from the handle at +0x3c (801714c0), in degrees */
typedef struct Obj3c { u8 x0[0x3c]; void *camera_data; } Obj3c;
void Ent_ANIMATED_CAMERA_DATA_GetFov(void *, f32 *);
f32 AnimatedFocus_GetFov(const Obj3c *p) { f32 v; Ent_ANIMATED_CAMERA_DATA_GetFov(p->camera_data, &v); v *= 57.2957764f; return v; }
