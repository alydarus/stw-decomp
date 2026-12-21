/* fn_801a2d54 @ 801a2d54  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   A sprite is a page and its index in the page (0x80220e98 draws the page: size word at +0xc of an entry, picture at +0x100, colour at +0x140, angle at +0x180).
   0x801a1d4c calls this update for the three handles. 0x801a2e98/a0 write 8(r1); 0x801a2ea4 reads it with lfs.
   n points to the u32 member of a real C union; packed.f reads the representation on this target.
   0x801a2df4..e20 indexes the byte table at +0x180. 0x801a2e78 indexes the word at slot+0xc.
   fn_80066434 follows driver+0xc; Rng_range uses the shared seed at 0x80479650. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct { f32 x, y, z; } V3;
typedef union Word { u32 u; f32 f; } Word;
typedef struct { V3 p; Word w; } Slot;
typedef struct { u8 m[16]; } Bytes16;
typedef struct { Slot pos[16]; int uv[16]; u8 col[16][4]; Bytes16 angle; } PBuf;
typedef struct { PBuf *buf; u16 x4; u16 idx; } Handle;
typedef struct { char p0[0xc]; int id; char p10[4]; void *owner; V3 *at; char p1c[0x24 - 0x1c]; Handle *h[3]; } Owner;

extern int sda_m6630;
u8 fn_80066434(void *);
int Rng_range(int *seed, int lo, int hi);
u8 fn_801a2d54(Owner *o, u8 f);

static inline void v3_copy(V3 *d, const V3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline u8 *byte_at(Bytes16 *a, u32 k) { return &a->m[k]; }
static inline Word *word_of(Handle *h) { return &h->buf->pos[h->idx].w; }

u8 fn_801a2d54(Owner *o, u8 f)
{
    Handle *c;
    int i;
    if (o->owner && !fn_80066434(o->owner))
        return 0;
    for (i = 0; i < sizeof(o->h) / sizeof(o->h[0]); i++) {
        Slot *s;
        u32 cap;
        Word packed;
        u32 *n;
        c = o->h[i];
        s = &c->buf->pos[c->idx];
        if (s->w.u == 0xffffffff)
            continue;
        v3_copy(&s->p, o->at);
        if (!f)
            continue;
        if (i) {
            if (i & 1)
                (*byte_at(&c->buf->angle, c->idx))++;
            else
                (*byte_at(&c->buf->angle, c->idx))--;
        }
        v3_copy(&c->buf->pos[c->idx].p, o->at);
        if (o->id == -1)
            continue;
        cap = 0x40;
        if (i)
            cap = 0x80;
        n = &packed.u;
        *n = word_of(c)->u >> 16;
        if (*n < cap) {
            (*n)++;
            *n |= *n << 16;
            word_of(c)->f = packed.f;
        } else if (i) {
            *n = Rng_range(&sda_m6630, 0x80, 0x100);
            *n |= *n << 16;
            word_of(c)->f = packed.f;
        }
    }
    return 1;
}
