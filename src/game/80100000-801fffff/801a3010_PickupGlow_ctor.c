/* PickupGlow_ctor @ 801a3010  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801a1984, in PickupPool_Init. */
#include "match/ctx.h"

typedef struct {
    char p0[0x30];
    f32 corner_x;
    f32 corner_y;
    f32 corner_z;
    char p3c[0x4];
    f32 size_x;
    f32 size_y;
    f32 size_z;
    char p4c[0x4];
    f32 falloff;
    f32 x54;
    f32 x58;
} Object_801a3010;

void PickupGlow_ctor(Object_801a3010 *p) {
    p->corner_x = 0.0f;
    p->corner_y = 0.0f;
    p->corner_z = 0.0f;
    p->size_x = 0.0f;
    p->size_y = 0.0f;
    p->size_z = 0.0f;
    p->x58 = 0.0f;
    p->x54 = 0.0f;
    p->falloff = 1.0f;
}
