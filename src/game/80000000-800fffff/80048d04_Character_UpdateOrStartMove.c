/* Character_UpdateOrStartMove @ 80048d04  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct E { char pad[0x24c]; char blk[0x40]; char pad2[0x2e4 - 0x28c]; struct V4 vec; char pad3[0x304 - 0x2f4]; float f304; u8 b308a : 1, b308b : 1, b308c : 1, b : 5; };
extern void Activities_StartMove11_Run(void *, const void *, float);
extern void Activities_StartMove0f_Walk(void *, const void *, float);
void Character_UpdateOrStartMove(struct E *e, int mode, const float *v4, u8 c, float f) {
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
        if (c) Activities_StartMove11_Run(e->blk, v4, f);
        else Activities_StartMove0f_Walk(e->blk, v4, f);
    } else {
        if (f > 0.1f) e->f304 = f * f;
        else e->f304 = 0.010000001f;
        e->vec.x = v4[0]; e->vec.y = v4[1]; e->vec.z = v4[2]; e->vec.w = v4[3];
        e->b308c = 1;
    }
}
