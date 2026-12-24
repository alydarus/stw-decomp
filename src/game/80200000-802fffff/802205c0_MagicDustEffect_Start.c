/* MagicDustEffect_Start @ 802205c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80192404 consumes pointers to the style, scale and flags. It writes the colour at animation+0x34, size at +0x38 and life at +0x3a/+0x3b.
   The shared buffer is the first member of the tagged block, with the per-slot byte at +0x180 (80220700/704).
   80220640..664 uses one colour base, 80220728..730 takes the UV rectangle, and 802206dc..6e4 indexes slot.w.
   The packed size is written twice and read as a float at 802206a8/b8/c8. C union member access preserves its representation. */
#include "include/game/particle.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 value[16]; } Tags;
typedef struct { PBuf vertices; Tags tag; } TaggedBuffer;
typedef struct { char p[0x34]; u8 col[4]; u16 size; u8 life, life0; } Animation;
typedef struct { f32 ranges[18]; char p48[0x12]; u8 lo, hi; u16 sizes[2]; } Style;
typedef struct { V4 spin; V3 dir; } Params;
typedef struct { int refs; Handle *slot; } BankEntry;
typedef struct { u8 *live; BankEntry *entries; int count, capacity; } Bank;
typedef struct { char p0[0xc]; Bank bank; } Group;
typedef struct {
    char p0[4]; Handle *h; V4 spin; V3 dir; char p24[4]; Animation anim;
    const void *node; Group *group;
} Puff;

extern int sda_m6630;
void SpriteStyle_Randomise(Animation *anim, const Style *s, const V3 *scale, const u8 *flags);
void PageTable_AddUse(Bank *bank, Handle *h);
int Rng_range(int *seed, int lo, int hi);
void SpriteSheet_GetFrameRect(const void *node, u32 chan, UVRect *rect);

static inline UVRect *uv_at(Rects16 *a, u32 k) { return &a->m[k]; }
static inline u8 *col_at(u8 (*a)[16][4], u32 k) { return (*a)[k]; }
static inline u8 *tag_at(Tags *tags, u16 i) { return &tags->value[i]; }
static inline Word *w_of(Handle *h) { return &h->buf->pos[h->idx].w; }

void MagicDustEffect_Start(Puff *o, const V3 *p, const V3 *scale, const Style *s, const u8 *flags, const Params *q)
{
    Word packed;
    u32 *n = &packed.u;
    u8 *col;
    o->dir.x = q->dir.x;
    o->dir.y = q->dir.y;
    o->dir.z = q->dir.z;
    o->spin.x = q->spin.x;
    o->spin.y = q->spin.y;
    o->spin.z = q->spin.z;
    o->spin.w = q->spin.w;
    SpriteStyle_Randomise(&o->anim, s, scale, flags);
    col = col_at(&o->h->buf->col, o->h->idx);
    col[0] = o->anim.col[0];
    col[1] = o->anim.col[1];
    col[2] = o->anim.col[2];
    col[3] = o->anim.col[3];
    o->h->buf->col[o->h->idx][3] = 0;
    {
        V3 *v = &o->h->buf->pos[o->h->idx].p;
        v->x = p->x;
        v->y = p->y;
        v->z = p->z;
    }
    *n = o->anim.size;
    *n = (*n << 16) | *n;
    PageTable_AddUse(&o->group->bank, o->h);
    w_of(o->h)->f = packed.f;
    {
        u8 r = Rng_range(&sda_m6630, 0, 0xff);
        u8 lo = s->lo, hi = s->hi;
        const void *node;
        Handle *h;
        *tag_at(&((TaggedBuffer *)o->h->buf)->tag, o->h->idx) = r;
        node = o->node;
        h = o->h;
        SpriteSheet_GetFrameRect(node, Rng_range(&sda_m6630, lo, hi), uv_at(&h->buf->x100, h->idx));
    }
}
