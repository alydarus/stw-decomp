/* CameraProbe_RayRecord @ 8016334c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Structural twin: 80163434 (clean): the same test of a moved point against the world (Grid_RayNearestHitFiltered with the world at
 * r13-0x7538, flags 1 and 0, and the radius at +0x14 of the first argument). The start point is the second argument
 * plus the offset vector at +0x4 of the first; the move is towards the third argument. Where the twin passes a stack
 * vector for the hit point and copies it out, this one passes the output hit record itself. On a miss the first vector of the output is the
 * target point. V4 is the game's vector class as in the published 8014bad4; the move vector is built by its
 * three-float constructor, so its w is not written (as in the DOL).
 * GC 8005fcd4..8005fce0 and 8005fda4..8005fdb4 access the full 0x20-byte hit record through the fourth integer register argument (r6).
 * GC 8005fb58 takes the radius in f1; 80088750/80088a0c test the byte flag passed on in r7; 8005fd78/8005fd80 optionally store through r8.
 * Xbox 0xda43c..0xda464 passes flag then radius to 0xe2d10 (byte at 0xe2e06, float at 0xe2da5); 0xda4c4..0xda4cf treats the final argument as an optional count pointer.
 * GC 801633bc lwz r3, -0x7538(r13) references sda_m7538.
 * GC 801633e8 calls Grid_RayNearestHitFiltered at 8005fb0c.
 * GC 8016334c/80163434 add the vector at +4 to the start position. GC 8005fb58 takes the radius at +0x14 in f1. */
#include "match/ctx.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator+=(const V4 &o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};

struct O_8016334c {
    u8 x0[4];
    V4 offset;
    f32 radius;
};

struct Hit_8005fb0c {
    V4 position;
    int x10;
    f32 x14;
    s16 x18, x1a;
    u32 x1c;
};

extern "C" {
extern void *sda_m7538;
u8 Grid_RayNearestHitFiltered(void *w, const V4 *a, const V4 *d, Hit_8005fb0c *out, u8 k, int *count, f32 r);
}

extern "C" int CameraProbe_RayRecord(const O_8016334c *o, const V4 *p, V4 t, Hit_8005fb0c *out) {
    V4 a = *p;
    a += o->offset;
    V4 d(t.x - a.x, t.y - a.y, t.z - a.z);
    if (Grid_RayNearestHitFiltered(sda_m7538, &a, &d, out, 1, 0, o->radius)) return 1;
    out->position = t;
    return 0;
}
