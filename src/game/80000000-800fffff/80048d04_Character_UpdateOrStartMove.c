/* Character_UpdateOrStartMove @ 80048d04  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern void Activities_StartMove11_Run(void *, const void *, float);
extern void Activities_StartMove0f_Walk(void *, const void *, float);
void Character_UpdateOrStartMove(struct Character *e, int mode, const float *v4, u8 c, float f) {
    int v;
    switch (mode) {
    case 0xe: case 0xf: case 0x12: case 0x13: case 0x19: case 0x33:
        v = (c == 1);
        break;
    case 0x10: case 0x11: case 0x14: case 0x15: case 0x17: case 0x18:
        v = (c == 0);
        break;
    default:
        v = 1;
        break;
    }
    if ((u8)v) {
        if (c) Activities_StartMove11_Run(&e->activity, v4, f);
        else Activities_StartMove0f_Walk(&e->activity, v4, f);
    } else {
        if (f > 0.1f) e->steer_radius_sq = f * f;
        else e->steer_radius_sq = 0.010000001f;
        e->steer.x = v4[0]; e->steer.y = v4[1]; e->steer.z = v4[2]; e->steer.w = v4[3];
        e->flags308.b2 = 1;
    }
}
