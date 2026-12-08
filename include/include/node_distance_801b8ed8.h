/* Common GC node-distance search in 801b8ed8 and 801b88b0. AI-generated from the DOL.
   The only different GC instruction loads the head at +0x28 or +0x38. Xbox 103780 calls the
   xyz subtraction at 1ad760 and x/z squared length at 1ad550.
   ORIGINAL READS UNSET VALUE: 801b8f40 copies the unwritten w from stack+0x24 to +0x14 at 801b8f94.
   The twin does this at 801b8918/896c. Only x and z contribute to the maximum. */
#ifndef STW_NODE_DISTANCE_801B8ED8_H
#define STW_NODE_DISTANCE_801B8ED8_H

namespace {
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
};
typedef unsigned char u8;
struct N {
    f32 x, y, z;
    char pc[0x30 - 0xc];
    N *next;
    char p34[0x40 - 0x34];
    void *key;
    void *own;
    char p48[0x64 - 0x48];
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};
struct T { char p0[0x14]; f32 x, y, z; };
struct O { char p0[0x28]; N *x28; char p2c[0x38 - 0x2c]; N *x38; };
static inline f32 max_distance_xz_squared(N *n, void *key, T *t, u8 *out)
{
    f32 best = -1.0f;
    u8 found = 0;
    u8 flags = 0;
    for (; n; n = n->next) {
        if ((key == 0 || n->key == key) && n->own && n->own == t) {
            V4 e;
            V4 d(t->x - n->x, t->y - n->y, t->z - n->z);
            V4 *q = &d;
            V4 *p = &e;
            *p = *q;
            f32 dist = p->x * p->x + p->z * p->z;
            flags |= n->b40 | n->b20;
            if (!found | (best < dist)) {
                found = 1;
                best = dist;
            }
        }
    }
    *out = flags;
    return best;
}
}

#endif
