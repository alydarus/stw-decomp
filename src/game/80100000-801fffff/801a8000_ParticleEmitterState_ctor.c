/* ParticleEmitterState_ctor @ 801a8000  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801a7da0, in push__10V_801a7d44FRC1E. */
#include "match/ctx.h"

typedef struct {
    char p0[0x8];
    f32 corner_x;
    f32 corner_y;
    f32 corner_z;
    char p14[0x4];
    f32 size_x;
    f32 size_y;
    f32 size_z;
    char p24[0x8];
    int pos;
    int pairs;
} Object_801a8000;

void ParticleEmitterState_ctor(Object_801a8000 *p) {
    p->corner_x = 0.0f;
    p->corner_y = 0.0f;
    p->corner_z = 0.0f;
    p->size_x = 0.0f;
    p->size_y = 0.0f;
    p->size_z = 0.0f;
    p->pos = 0;
    p->pairs = 0;
}
