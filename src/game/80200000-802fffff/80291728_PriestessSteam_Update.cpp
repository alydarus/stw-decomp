/* PriestessSteam_Update @ 80291728  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated, Claude Opus 5.5) */
/* Timed spawner update: the delay at +0x28 runs down by dt; when it expires and the kind (+0x34) is 0, four times it
 * re-arms the delay (0.016 * Rng_range(1, 4)), takes a radius 1 + Rng_float and a random angle in radians in
 * [-pi, pi] (both ends included: the generator 8007c188, reached through 80206100, takes 15 bits at 8007c1bc and
 * multiplies in single precision at 8007c1d0, so 32767 rounds to 1.0f), rotates (0, 0, radius) about Y and hands a
 * copy to wrap_if_field_80197254 with the target at +0x30. Returns 1 while the life at +0x2c is negative, otherwise
 * counts it down and returns whether it is still >= 0.
 * wrap_if_field_80197254 takes three arguments: 8019726c forwards the call and 8029378c/790 save r4/r5.
 * The generator state is one word (struct Rng): the routine behind Rng_float reads and writes only the first word.
 * Grey-area construct: the angle comes from a small inline (rand_angle); written as a plain local the DOL colours of
 * the radius and the angle swap (f23/f24), and writing it in the caller changes 8 of the 126 words. The same
 * expression 6.2831855 * Rng_float - 3.1415927 is the angle of the merged 8024cb14 (line 114); that the original had
 * it as a helper is a hypothesis.
 * The rotated vector lives on the stack: GC 80291814/18/20 store x, y, z to sp+8/+0xc/+0x10 and after cos/sin only z
 * is reloaded (80291838), the zero x staying in f30 (802917ec writes sp+0x2c, part of the int conversion). The local
 * pointer is a hypothesis: without it the result is 125 words. rot_y is the rotation of the merged 8000f1ec/8024cb14
 * (include/rot_y.h).
 * Prototypes differ from the void(void) of the signature table: 802917d0-e0 pass r3-r5 and use r3 (Rng_range);
 * 802917e8-80291810 pass r3 and use f1 (Rng_float).
 * ORIGINAL READS UNSET VALUE: out = *p copies w from sp+0x14, never written (GC 80291840/80291860). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/rot_y.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};

struct Rng { int state; };

struct Spawner {
    u8 gap0[0x28];
    f32 delay;
    f32 life;
    void *target;
    int kind;
};

extern "C" {
extern Rng sda13_m6630;
extern void *sda13_m6a54;
int Rng_range(Rng *, int, int);
f32 Rng_float(Rng *);
void SpriteEffectsManager_StartPriestessSteam(void *, void *, V4 *);
u8 PriestessSteam_Update(Spawner *t, f32 dt);
}

static inline f32 rand_angle(Rng *g)
{
    return 6.2831855f * Rng_float(g) - 3.1415927f;
}

u8 PriestessSteam_Update(Spawner *t, f32 dt)
{
    if ((t->delay = t->delay - dt) <= 0.0f) {
        switch (t->kind) {
        case 0:
            for (int i = 0; i < 4; i++) {
                t->delay = 0.016f * Rng_range(&sda13_m6630, 1, 4);
                f32 r = 1.0f + Rng_float(&sda13_m6630);
                f32 ang = rand_angle(&sda13_m6630);
                V4 out;
                V4 v(0.0f, 0.0f, r);
                V4 *p = &v;
                rot_y(*p, ang);
                out = *p;
                SpriteEffectsManager_StartPriestessSteam(sda13_m6a54, t->target, &out);
            }
        }
    }
    if (t->life < 0.0f)
        return 1;
    t->life = t->life - dt;
    return t->life >= 0.0f;
}
