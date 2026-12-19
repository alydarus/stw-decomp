/* FUN_8012a0bc @ 8012a0bc  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5, GLM-5.3-Flash)
   Clean rewrite of a machine-tuned match. Xbox partner 0xc6210. Turns the angle at +0x50 of the object at +0x2c into an
   octant (+0xc4) and the direction v into another (+0xc5), sets flag 0x08 of +0x74 when +0xc6 is the octant opposite to
   +0xc5, and stores the distance between the two octants, 0..4, at +0xc7.
   - octant() is copied from the published 800a1898. The Xbox build has it as one function, 0xa0550, with five callers,
     called here at 0xc62a5. Case order 3, 1, 2, 0 is the order of the blocks in the DOL (8012a204, 8012a244, 8012a280,
     8012a2bc) and in the Xbox function (0xa0590, 0xa05bb, 0xa05e5, 0xa0610). As in 800a1898, v is not const: with
     const V3 * the x load is scheduled before the 0.0f constant (8012a1bc..8012a1c0).
   - The Xbox compares +0xc6 (its 0xd2) with the opposite octant in this operand order (0xc62aa, 0xc62c3).
   - The angle is reduced by wrap() of include/game/inl_shared.h (8012a0c0..8012a130).
   - Fields are named by offset. Octant limits are pi/8, 3pi/8, 5pi/8 and 7pi/8. */
#include "include/game/inl_shared.h"
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF8; /* b0 = 0x80 */
typedef struct { char p0[0x50]; f32 x50; } Q;
typedef struct {
    char p0[0x2c];
    Q *x2c;
    char p30[0x74 - 0x30];
    BF8 x74;
    char p75[0xc4 - 0x75];
    u8 xc4, xc5, xc6, xc7;
} T;

#define TAN_22_5 0.41421357f
#define TAN_67_5 2.4142134f

static inline int octant(V3 *p)
{
    int oct;
    f32 x;
    f32 z;
    u8 xpos, zpos;
    xpos = (x = p->x) >= 0.0f;
    zpos = (z = p->z) >= 0.0f;
    switch (xpos | zpos << 1) {
    case 3:
        if (x < TAN_22_5 * z) {
            oct = 0;
        } else if (x < TAN_67_5 * z) {
            oct = 1;
        } else {
            oct = 2;
        }
        break;
    case 1:
        z = -z;
        if (x < TAN_22_5 * z) {
            oct = 4;
        } else if (x < TAN_67_5 * z) {
            oct = 3;
        } else {
            oct = 2;
        }
        break;
    case 2:
        x = -x;
        if (x < TAN_22_5 * z) {
            oct = 0;
        } else if (x < TAN_67_5 * z) {
            oct = 7;
        } else {
            oct = 6;
        }
        break;
    case 0:
        if (-x < TAN_22_5 * -z) {
            oct = 4;
        } else if (-x < TAN_67_5 * -z) {
            oct = 5;
        } else {
            oct = 6;
        }
        break;
    default:
        oct = 0;
        break;
    }
    return oct;
}

void FUN_8012a0bc(T *t, V3 *v)
{
    f32 angle = wrap(t->x2c->x50, 6.2831855f);
    u8 oct;
    if (angle < -0.3926991f) {
        angle += 3.1415927f;
        oct = 4;
    } else {
        oct = 0;
    }
    if (angle >= 2.7488937f) {
        oct = 4;
    } else if (angle >= 1.9634955f) {
        oct |= 3;
    } else if (angle >= 1.1780972f) {
        oct |= 2;
    } else if (angle >= 0.3926991f) {
        oct |= 1;
    }
    t->xc4 = oct;
    t->xc5 = octant(v);
    t->x74.b4 = t->xc6 == ((t->xc5 + 4) & 7);
    t->xc7 = (t->xc5 - t->xc4) & 7;
    if (t->xc7 > 4) t->xc7 = 8 - t->xc7;
}
