/* Ent_ARES_FIREBALL_Think @ 8025c588  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x9d7e0: add the frame time to +0x34 and reset past a limit; without the flag at +0x3c call
 * Ent_ARES_FIREBALL_Move, otherwise stop when the newest time stamp is more than a second old; unless the owner at +0x38 has
 * its flag set, walk the 50-slot ring of positions (+0x40, 0x10 each) and time stamps (+0x360) from the oldest slot
 * (Xbox 0x9b930, inline here) and, for each stamp newer than now - 1 whose position is within 1 of the owner
 * (operator- 0x1ad760, mag2 0x1ad530), call fn_801bda40 with the scaled age and the word at +0xc8 of the object
 * at sda -0x62a8 (Xbox the same call with 10.0f).
 * Grey decisions: the GC build keeps the limit in a function-local static float (guard byte and value in .sbss,
 * initialised from 10.0f; precedent: the published FUN_80058a28); the Xbox build compares a constant there and
 * sets +0x3c itself where GC calls Ent_ARES_FIREBALL_Finish. The age goes through u32 (the DOL calls __cvt_fp2unsigned) and
 * reaches the short parameter of the catalogue signature. t is declared before cutoff: the other order swaps the
 * two saved float registers. The ring walk is two inline methods (first, next) as the Xbox shape shows.
 * Owner flag: a bit of the byte at +0x30c (Xbox tests a different offset; the layouts differ). */
/* Review (GPT-6.2 Astra): 801bdb20 writes owner+0x31a; 8025cf04 writes object+0x42e and 8025cfd4 writes the shared context at +0xfc. The static is at 804799e8, its guard at 804799ec; 8025c664/6a8 keep cutoff in f30 and the timestamp in f31. */
#include "match/ctx.h"

struct T0 { f32 x0, x4, x8; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    f32 mag2() const { return x * x + y * y + z * z; }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
};
#define SHARED_OWN_V4
#include "match/ares.h"

struct M;

/* functions of this file on the fireball */
struct Fireball : AresFireball {
    V4 *first(f32 *t) {
        reader = 0;
        if (wrapped && head < 0x31) reader = head + 1;
        *t = time[reader];
        return &point[reader];
    }
    V4 *next(f32 *t) {
        if (reader == head) return 0;
        reader++;
        if (reader >= 0x32) reader = 0;
        *t = time[reader];
        return &point[reader];
    }
};

extern T0 D_80360434;
extern M D_803c8678;
extern Ares *sda_m62a8;
extern "C" {
void Ent_ARES_FIREBALL_Finish(AresFireball *, u8 burnt_out);
void Ent_ARES_FIREBALL_Move(AresFireball *o);
void Light__5BurnsFP9CharactersfPv(M *m, Character *p, short s, float f, void *c);
}

extern "C" void Think__17Ent_ARES_FIREBALLFv(Fireball *o) {
    static f32 lim = 10.0f;
    o->elapsed += D_80360434.x4;
    if (o->elapsed > lim) Ent_ARES_FIREBALL_Finish(o, 0);
    if (o->stopped == 0) {
        Ent_ARES_FIREBALL_Move(o);
    } else if (o->time[o->head] < D_80360434.x0 - 1.0f) {
        Ent_ARES_FIREBALL_Finish(o, 1);
        return;
    }
    f32 t;
    f32 cutoff = D_80360434.x0 - 1.0f;
    if (o->owner->state30c.b2) return;
    for (V4 *p = o->first(&t); p; p = o->next(&t)) {
        if (t > cutoff) {
            Character *e = o->owner;
            V4 d = e->pos - *p;
            if (d.mag2() < 1.0f)
                Light__5BurnsFP9CharactersfPv(&D_803c8678, e, (u32)((t - cutoff) * 50.0f), 10.0f, sda_m62a8->leader);
        }
    }
}
