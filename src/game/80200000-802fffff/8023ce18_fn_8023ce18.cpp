/* fn_8023ce18 @ 8023ce18  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra)
   AI-generated. Places a node: copies position, yaw and nine tag words from p, resets the node matrix to the
   identity, turns it about y by the yaw (rows 0 and 2) and adds p's position times row 3 to rows 0..2.
   Evidence: the identity is the guarded static at 8034c0fc (guard r13-0x7939), 103 guard loads occur in the DOL, including 80216464 and 8023cea8;
    the nine words are copied one by one (r0/r3 pairs; a struct copy gives a loop, 117
   words). The rotation is an inline with cos/sin as arguments and the plain f64 cos/sin calls
   (MSL cosf/sinf swap f30/f31: 6 REG); row pointers declared pos, up, back.
   8023cf68/78 and 8023cfb8/c0: row 0 is read as o + k*4 with 0x58 in the displacement, which only the byte-offset accessor top()
   gives (e[0][k], *(e[0] + k), Arr::operator[] and a reference accessor all give addi 0x58 + lfsx: 22 words). */
typedef float f32;
typedef double f64;
typedef unsigned char u8;

extern "C" f64 cos(f64);
extern "C" f64 sin(f64);

#include "include/identity_8034c0fc.h"

struct Place { f32 x, y, z, yaw; int tag[9]; };
struct Node {
    char p0[0x24];
    f32 x, y, z, yaw;
    int tag[9];
    Matrix44 m;
    f32 &top(int k) { return *(f32 *)((u8 *)&m.e[0] + k * sizeof(f32)); }
};

extern "C" void fn_8023ce18(Node *o, const Place *p);

static inline void turn(Node *o, f32 *back, f32 c, f32 s)
{
    for (int k = 0; k < 4; k++) {
        f32 x = o->top(k);
        o->top(k) = x * c + s * back[k];
        back[k] = c * back[k] - x * s;
    }
}

void fn_8023ce18(Node *o, const Place *p)
{
    f32 yaw, c, s;
    f32 *pos, *up, *back;
    o->x = p->x;
    o->y = p->y;
    o->z = p->z;
    o->yaw = p->yaw;
    o->tag[0] = p->tag[0];
    o->tag[1] = p->tag[1];
    o->tag[2] = p->tag[2];
    o->tag[3] = p->tag[3];
    o->tag[4] = p->tag[4];
    o->tag[5] = p->tag[5];
    o->tag[6] = p->tag[6];
    o->tag[7] = p->tag[7];
    o->tag[8] = p->tag[8];
    o->m = identity_matrix();
    yaw = p->yaw;
    c = cos(yaw);
    s = sin(yaw);
    back = o->m.e[2];
    turn(o, back, c, s);
    pos = o->m.e[3];
    up = o->m.e[1];
    for (int k = 0; k < 4; k++) {
        o->top(k) += p->x * pos[k];
        up[k] += p->y * pos[k];
        back[k] += p->z * pos[k];
    }
}
