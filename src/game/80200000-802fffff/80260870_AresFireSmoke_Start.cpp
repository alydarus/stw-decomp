/* AresFireSmoke_Start @ 80260870  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a near match)
 * Spawns one particle into the emitter's current block slot: colour from AresFireMote_RandomSettings into a local, a random frame
 * (Rng_range 0..2) through SpriteSheet_GetFrameRect into the slot's rectangle at +0x100, then the colour bytes at +0x140, the
 * position and w = 0 into the slot's V4 at +0x0.
 * Grey decisions: (1) the rectangle and colour slots are taken through a char * view of their arrays: the DOL adds
 * idx*4 to the block and then applies +0x100 / the +0x140..0x143 displacements (0x802608c8/0x802608cc,
 * 0x802608ec..0x80260914). (2) w is written through an inline returning &v->w: the DOL forms idx*16 + 0xc and stores
 * with stfsx (0x80260944..0x8026094c); a plain .w store folds into add + stfs 0xc.
 * Prototype evidence: Rng_range returns the RNG's int unextended (tail of 0x8007c218 has no clrlwi) and it reaches
 * SpriteSheet_GetFrameRect with mr only (0x802608b8), so that parameter is int here (published u16; SpriteSheet_GetFrameRect extends it itself
 * with clrlwi at 0x8019a8fc). Rng_range is published as void (void). 0.0f checked at r2-0x3084.
 * 80261a68 passes the position by address. AresFireMote_RandomSettings reads both input records through +0x18 and writes all four output bytes by 802607a4.
 */
#include "match/ctx.h"

typedef struct Rgba { u8 r, g, b, a; } Rgba;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Rect { u8 bytes[4]; } Rect;
typedef struct Block { V4 pos[16]; Rect rect[16]; Rgba col[16]; } Block;
typedef struct Sel { Block *block; u16 at004; u16 cur; } Sel;
typedef struct Generated { u8 bytes[8]; f32 values[5]; } Generated;
typedef struct Emitter { Sel *sel; Generated at004; } Emitter;
typedef struct Source { u8 bytes[8]; f32 values[5]; } Source;
typedef struct Atlas { u8 pad0[8]; u16 columns; u8 pada[2]; f32 x0c, x10; } Atlas;
typedef struct Pair { const Source *a, *b; } Pair;

extern "C" {
extern int sda13_m6630;
void AresFireMote_RandomSettings(const Source *a, const Source *b, Generated *generated, Rgba *out);
int Rng_range(void *rng, int lo, int hi);
void SpriteSheet_GetFrameRect(const Atlas *t, int n, Rect *out);

}

static inline f32 *w_of(V4 *v) { return &v->w; }

extern "C" void AresFireSmoke_Start(Emitter *o, const V3 *p, const Atlas *t, const Pair *r)
{
    Rgba c;
    Sel *s;
    Rgba *d;
    V4 *v;

    AresFireMote_RandomSettings(r->a, r->b, &o->at004, &c);
    s = o->sel;
    SpriteSheet_GetFrameRect(t, Rng_range(&sda13_m6630, 0, 2),
        reinterpret_cast<Rect *>(reinterpret_cast<char *>(&s->block->rect) + s->cur * sizeof(Rect)));
    d = reinterpret_cast<Rgba *>(reinterpret_cast<char *>(&o->sel->block->col) + o->sel->cur * sizeof(Rgba));
    d->r = c.r;
    d->g = c.g;
    d->b = c.b;
    d->a = c.a;
    v = &o->sel->block->pos[o->sel->cur];
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    *w_of(&o->sel->block->pos[o->sel->cur]) = 0.0f;
}
