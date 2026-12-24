/* 80280d0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80280d0c */
//CPP
#include "match/ctx.h"

// variant 2: M44 *mats;             Q *q; / 
struct M44 { f32 m[16]; };
struct V3 { f32 x, y, z, q; };
struct V4 { f32 x, y, z, w; };
struct Q { u8 pad0[4]; int w4; u8 pad1[0x624 - 8]; u8 map[0x23]; };
struct O { u8 pad[0x188]; Q *q; M44 *mats; };
struct T { char pad[0x28]; f32 f28; f32 f2c; O *p30; int x34; };
struct Rnd { int a, b; };
extern Rnd sda13_m6630;
extern void *sda13_m6a54;
extern "C" int Rng_range(Rnd *, int, int);
extern "C" f32 Rng_float(Rnd *);
extern "C" void SpriteEffectsManager_StartDust_801971fc(void *, V4 *, V3 *);
extern "C" u8 fn_80280d0c(T *t, f32 dt) {
    if ((t->f28 = t->f28 - dt) <= 0.0f) {
        switch (t->x34) {
        case 0: {
            M44 lm;
            V4 out;
            V3 vel;
            f32 w;
            f32 vy;
            O *o;
            M44 *mats;
            Q *q;
            u8 k;
            t->f28 = 0.016f * Rng_range(&sda13_m6630, 1, 4);
            vy = 4.0f + Rng_float(&sda13_m6630);
            o = t->p30;
            q = o->q;
            mats = o->mats;
            if (q == 0) {
                k = 0;
            } else {
                k = q->map[5];
                if (k >= q->w4) k = q->map[0];
            }
            lm = mats[(s8)k];
            out.x = lm.m[3] + (-0.131748f * lm.m[0] + 0.418405f * lm.m[1] + -0.555735f * lm.m[2]);
            out.y = lm.m[7] + (-0.131748f * lm.m[4] + 0.418405f * lm.m[5] + -0.555735f * lm.m[6]);
            out.z = lm.m[11] + (-0.131748f * lm.m[8] + 0.418405f * lm.m[9] + -0.555735f * lm.m[10]);
            out.w = w;
            vel.x = 0.0f;
            vel.y = vy;
            vel.z = 0.0f;
            SpriteEffectsManager_StartDust_801971fc(sda13_m6a54, &out, &vel);
        }
        }
    }
    if (t->f2c < 0.0f) return 1;
    t->f2c = t->f2c - dt;
    return t->f2c >= 0.0f;
}

