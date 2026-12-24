/* CharacterFireParticle_Start_c @ 80276c6c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Third member of the 802769c4 / 80276b24 particle-spawn family: evaluates the emitter's key
   pair with 8027674c (flags forwarded from the caller), copies position, size (stored twice, as the DOL does)
   and attributes into the particle, stores a random phase from Rng_range(rng, 0, 15) << 16 into the
   halfword at +0x1e (only its low half is kept, as in the DOL: slwi + sth at 80276d00..80276d08), then
   writes the colour and the position (w = 0) of the slot in the shared vertex block.
   - 80278008 passes the effect itself in r4 with no argument copy. Its xyz floats are read at 80276d04..80276d24.
   - One indexed base for the four colour bytes (80276d28..80276d48) and w through slot stride 16 plus 12
     with stfsx (80276d78..80276d80), the same helpers as 802769c4.
   - Uses include/game/particle.h from the open particle PR; not changed.
   - .sdata2 (checked by hand): 0.0f at r2-0x2dfc. */
#include "include/game/particle.h"

/* 8007c23c updates the seed word; 8007c244..254 yields 0..15 for these bounds. */
typedef struct { u8 rgba[4]; } Tint;
typedef struct {
    u8 flag[4];
    s16 depth;
    f32 scale;
    StepVector where;
} KeyOut;
typedef struct { char p0[8]; const void *k0, *k1; } Emitter;
typedef struct {
    StepVector where;
    Handle *h;
    f32 scale;
    u8 a, rep0, rep1, kind;
    s16 depth;
    u16 phase;
} Spawned;

extern int sda_m6630;
int Rng_range(int *seed, int lo, int hi);
void CharacterFireParticle_RandomSettings(const void *, const void *, KeyOut *, Tint *, const u8 *);

static inline u8 *tint_of(u8 (*table)[16][4], u16 n) { return (*table)[n]; }
static inline f32 *w_of(Handle *h) { return &h->buf->pos[h->idx].w.f; }

void CharacterFireParticle_Start_c(Spawned *p, const V3 *at, const Emitter *em, const u8 *flags)
{
    Tint tint;
    KeyOut key;
    u8 *rgba;
    CharacterFireParticle_RandomSettings(em->k0, em->k1, &key, &tint, flags);
    v3_copy(&p->where.xyz, &key.where.xyz);
    p->where.w = key.where.w;
    p->scale = key.scale;
    p->a = tint.rgba[3];
    p->rep0 = p->rep1 = key.flag[1];
    p->kind = key.flag[3];
    p->depth = key.depth;
    p->scale = key.scale;
    p->phase = Rng_range(&sda_m6630, 0, 15) << 16;
    rgba = tint_of(&p->h->buf->col, p->h->idx);
    rgba[0] = tint.rgba[0];
    rgba[1] = tint.rgba[1];
    rgba[2] = tint.rgba[2];
    rgba[3] = tint.rgba[3];
    v3_copy(&slot_of(p->h)->p, at);
    *w_of(p->h) = 0.0f;
}
