/* Projectile_CheckCharacters @ 801b1d40  EXACT GC/2.7 (0/81) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite (the catalogued source needs opt_propagation + fp_contract off, a goto into an
   if (0) block and six extra float parameters to place an unset w). Xbox 0x103e00 (method of A, b and c on the stack):
   seg.p0 = pos (0x1ad6f0), seg.p1 = prev + (pos - prev) / 2.0 (0x1ad760 minus, 0x1ad7e0 divide, 0x1ad720 plus: each
   writes only x, y, z of its result, z computed first), then the collision call on the probe (+0x44) and on the b->list chain (+0x100).
   - Grey, operators: built through the 3-argument constructor (right-to-left arguments give the DOL's z, y, x
     order; a named result copies its unset w to the stack, 0x14). operator- is not const: the DOL reloads pos
     after the seg.p0 copy (801b1da4..b8), a const operator fuses the reads (78 words, 11 OP).
   - The unset w of the sum is the w stored to seg.p1 (stfs f6, 801b1df8).
   - Grey, the test reads b->list again: the DOL tests the field in r0 and only then copies it to the list
     pointer in r31 (lwz r0; cmplwi r0; mr r31,r0 at 801b1d5c..64). Testing the local `n` gives lwz r31 + cmplwi r31
     (1 OP); re-reading the field in the condition makes the test use the CSE temporary, as in the DOL.
   - The callee masks its fourth and fifth arguments to bytes (801b1ef0 and 801b1f54).
   - .sdata2 (checked by hand): 1.0f r2-0x504c; the divisor 2.0 is the .sdata float r13-0x7d68 (sda_m7d68). */
/* ORIGINAL READS UNSET VALUE: f6 at 801b1df8: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 nx, f32 ny, f32 nz) : x(nx), y(ny), z(nz) {}
    V4 &operator=(const V4 &b) { x = b.x; y = b.y; z = b.z; w = b.w; return *this; }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator-(const V4 &b) { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator/(f32 s) const { f32 r = 1.0f / s; return V4(x * r, y * r, z * r); }
};
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, off : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct E { char p0[0x233]; Bits state; char p234[0x61c - 0x234]; E *next; };
struct Sg { V4 p0; V4 p1; };
struct A { V4 pos; char p10[0x10]; V4 prev; char p30[0x10]; E *self; E *probe; };
struct B { char p0[0x100]; E *list; };
extern "C" f32 sda_m7d68;
extern "C" u8 Projectile_HitCharacter(A *, E *, Sg *, u8, u8);
extern "C" u8 Projectile_CheckCharacters(A *a, B *b, u8 c);
u8 Projectile_CheckCharacters(A *a, B *b, u8 c)
{
    u8 hit = 0;
    E *n = b->list;
    Sg seg;
    if (b->list != 0 || a->probe != 0) {
        seg.p0 = a->pos;
        seg.p1 = a->prev + (a->pos - a->prev) / sda_m7d68;
    }
    if (a->probe && !a->probe->state.off)
        hit = Projectile_HitCharacter(a, a->probe, &seg, 1, c);
    for (; n && !hit; n = n->next) {
        if (n != a->self && !n->state.off)
            hit = Projectile_HitCharacter(a, n, &seg, 0, c);
    }
    return hit;
}
