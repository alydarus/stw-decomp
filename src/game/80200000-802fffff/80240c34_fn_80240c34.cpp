/* fn_80240c34 @ 80240c34  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Clean rewrite of the opt_propagation-off match: no pragmas, no const-steered extern.
   Xbox partner 0xbb2e0 (found as the caller of 0xbac90, 0xbaf90 and 0xba850): snap(&pos, &x3c->pos) through
     the method 0xb9c30 (GC 802403c8, inline here), then the three calls with the box.
   Xbox 0xb9c30 is the same method out of line (this unused, ret 8): V4 t = *p (4 words), t /= g (0x1ad320:
     1/g times x, y, z), round x and z (frndint), then *out = V4(g*ix, p->y, g*iz) through the 3-argument
     constructor 0x1ad190 (sets x, y, z only) and the out-of-line V4 assignment 0x1ad6f0, so V4 has user-written
     copy operations; with the implicit ones MWCC keeps t on the stack.
   Unset read the original made: the assignment copies the temporary's unset w; the DOL stores a never-written f4
     into out->w.
   Externs as the binary shows (issue #14): fn_8023fe4c gets the box in r4 (80240d48) and Xbox 0xba850 takes it
     as its stack argument; the GC body does not read it. */
/* ORIGINAL READS UNSET VALUE: f4 at 80240d30: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

struct V3 { f32 x, y, z; };
struct V4 : V3 {
    f32 w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(const V4 &v) { *this = v; }
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 &operator/=(f32 k) {
        f32 i = 1.0f / k;
        x *= i;
        y *= i;
        z *= i;
        return *this;
    }
};
/* target: the Character that 80241cd8 stores here; pos as in character_generated.h */
struct Body { char p0[0x14]; V4 pos; };

extern "C" f32 D_80478058;

static inline int rnd(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }

struct O {
    char p0[0x3c];
    Body *target;
    void snap(V4 *out, const V4 *p) {
        V4 t = *p;
        t /= D_80478058;
        int ix = rnd(t.x);
        int iz = rnd(t.z);
        *out = V4(D_80478058 * ix, p->y, D_80478058 * iz);
    }
};

extern "C" {
void fn_802413b4(O *o, V4 *box, V4 *pos);
void fn_8023ffd0(O *o, V4 *box);
void fn_8023fe4c(O *o, V4 *box);
}

extern "C" void fn_80240c34(O *o) {
    V4 pos;
    V4 box[2];
    o->snap(&pos, &o->target->pos);
    fn_802413b4(o, box, &pos);
    fn_8023ffd0(o, box);
    fn_8023fe4c(o, box);
}
