/* 80248e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedParticle_RandomSettings; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Draws the settings of one particle of the gas: every value lies at random between those of two records (lowest 8044864c and highest 80448674 in
   802495e8), and the way it spins is random too. Returns the life it got. The members are named after the frame step, 802492a8.
   Xbox twin 0x44160 (method of the first record, called from 0x44810): the velocity is a three-value constructor call whose
   values are worked out z, y, x; the last three fields save the first record's value before the random call. The exact
   sibling 801f8c24 blends its own record with the same locals (difference, first value, random number). */
struct V3 { f32 x, y, z; V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Random { int seed; };
extern "C" {
extern Random sda_m6630;
f32 Rng_float(Random *);             /* 0..1 */
int Rng_range(Random *, int, int);   /* whole number in a range */
}
struct GassedSettings {
    s16 life, fade_in, fade_out;     /* steps */
    u8 r, g, b, a;
    s16 size;
    s8 spin;                         /* 1/256 turns */
    char pd[3];
    f32 spin_decay, size_decay;      /* factors for each step */
    V3 velocity;
    f32 velocity_decay;
};
extern "C" s16 GassedParticle_RandomSettings(const GassedSettings &low, const GassedSettings &high, GassedSettings &out) {
    f32 part;
    part = Rng_float(&sda_m6630);
    { int range = high.life - low.life; out.life = low.life + (s16)((f32)range * part); }
    part = Rng_float(&sda_m6630);
    { int range = high.fade_in - low.fade_in; out.fade_in = low.fade_in + (s16)((f32)range * part); }
    part = Rng_float(&sda_m6630);
    { int range = high.fade_out - low.fade_out; out.fade_out = low.fade_out + (s16)((f32)range * part); }
    out.r = ((f32)high.r - (f32)low.r) * Rng_float(&sda_m6630) + (f32)low.r;
    out.g = ((f32)high.g - (f32)low.g) * Rng_float(&sda_m6630) + (f32)low.g;
    out.b = ((f32)high.b - (f32)low.b) * Rng_float(&sda_m6630) + (f32)low.b;
    out.a = ((f32)high.a - (f32)low.a) * Rng_float(&sda_m6630) + (f32)low.a;
    part = Rng_float(&sda_m6630);
    { int range = high.size - low.size; out.size = low.size + (s16)((f32)range * part); }
    part = Rng_float(&sda_m6630);
    { int range = high.spin - low.spin; out.spin = low.spin + (s8)((f32)range * part); }
    if (Rng_range(&sda_m6630, 0, 1)) out.spin = -out.spin;
    out.velocity = V3((high.velocity.x - low.velocity.x) * Rng_float(&sda_m6630) + low.velocity.x,
                      (high.velocity.y - low.velocity.y) * Rng_float(&sda_m6630) + low.velocity.y,
                      (high.velocity.z - low.velocity.z) * Rng_float(&sda_m6630) + low.velocity.z);
    { f32 from = low.velocity_decay; part = Rng_float(&sda_m6630); out.velocity_decay = part * (high.velocity_decay - from) + from; }
    { f32 from = low.spin_decay; part = Rng_float(&sda_m6630); out.spin_decay = part * (high.spin_decay - from) + from; }
    { f32 from = low.size_decay; part = Rng_float(&sda_m6630); out.size_decay = part * (high.size_decay - from) + from; }
    return out.life;
}
