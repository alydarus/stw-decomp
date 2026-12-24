/* PickupGlow_ctor @ 801a3010  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801a1984, in PickupPool_Init. */
#include "match/ctx.h"

typedef struct {
    char p0[0x30];
    f32 x30;
    f32 x34;
    f32 x38;
    char p3c[0x4];
    f32 x40;
    f32 x44;
    f32 x48;
    char p4c[0x4];
    f32 x50;
    f32 x54;
    f32 x58;
} Object_801a3010;

void PickupGlow_ctor(Object_801a3010 *p) {
    p->x30 = 0.0f;
    p->x34 = 0.0f;
    p->x38 = 0.0f;
    p->x40 = 0.0f;
    p->x44 = 0.0f;
    p->x48 = 0.0f;
    p->x58 = 0.0f;
    p->x54 = 0.0f;
    p->x50 = 1.0f;
}
