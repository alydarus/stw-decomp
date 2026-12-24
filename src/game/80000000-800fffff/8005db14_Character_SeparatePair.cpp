/* 8005db14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SeparatePair; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   stats: character +0x310; mass, inv_mass: battlestats_generated.h, +4 and +8. radius: the overlap test uses the square of the sum of both radii.
   push_x, push_z: sums that only push() and pull() below add to here. */
//CPP
#include "match/ctx.h"

/* Pushes two characters apart: a and b are closer (distSq) than the sum of their radii (0x5a0); pa and pb are their positions.
   distSq is a reference: the callers pass the address of a float local (0x8005d9f4, 0x80162004); by value the function is
   one word shorter.
   Reviewed by hand [S1219HH]; the code is the recorded one, every line was tested against its plain alternative.
   - push and pull are each used twice.
   - rr and k are re-used (rr *= .., k *= ..): with separate locals the registers of the whole function differ.
   - Grey area: 'share' is a named intermediate; with k * ma->mass * mb->inv_mass in one expression two instructions
     (0x8005dc1c, 0x8005dc20) change places. It is an ordinary local, but only the match speaks for it.
   - Grey area: the order of the first declarations (dz, r, rr, dx) also comes from the match only. */
typedef unsigned char u8;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V3 { float x, y, z; };
struct M { float outer_melee_dist, mass, inv_mass; };
struct O { char p0[0x236]; F8 f236; char p237[0x310 - 0x237]; M *stats; char p314[0x5a0 - 0x314]; float radius, push_x, x5a8, push_z; };
static inline void push(O *o, float k, float dx, float dz) { o->push_x += k * dx; o->push_z += k * dz; o->f236.b3 = 1; }
static inline void pull(O *o, float k, float dx, float dz) { o->push_x -= k * dx; o->push_z -= k * dz; o->f236.b3 = 1; }
extern "C" void Character_SeparatePair(void *z, O *a, O *b, const float &distSq, const V3 *pa, const V3 *pb) {
    float dz = pa->z - pb->z;
    float r = a->radius + b->radius;
    float rr = r * r;
    float dx = pa->x - pb->x;
    float k;
    if (!(distSq < rr)) return;
    rr *= 1.15f * 1.15f;
    if (distSq > 0.2f * 0.2f) k = rr / distSq - 1.0f;
    else k = 4.0f * rr - 1.0f;
    if (b->f236.b5 && a->f236.b5) return;
    if (b->f236.b5) {
        push(a, k, dx, dz);
    } else if (a->f236.b5) {
        pull(b, k, dx, dz);
    } else {
        M *ma = a->stats;
        M *mb = b->stats;
        float share = k * ma->mass;
        float kb = share * mb->inv_mass;
        k *= mb->mass * ma->inv_mass;
        push(a, k, dx, dz);
        pull(b, kb, dx, dz);
    }
}
