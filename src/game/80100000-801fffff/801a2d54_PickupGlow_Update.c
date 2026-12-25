/* PickupGlow_Update @ 801a2d54  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   0x801a1d4c calls this update for the three handles. 0x801a2e98/a0 write 8(r1); 0x801a2ea4 reads it with lfs.
   n points to the u32 member of a real C union; packed.f reads the representation on this target.
   0x801a2df4..e20 indexes the byte table at +0x180. 0x801a2e78 indexes the word at slot+0xc.
   Entity_is_enabled_with_parents follows driver+0xc; fn_80206140 uses the shared seed at 0x80479650. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct { f32 x, y, z; } V3;
typedef union Word { u32 u; f32 f; } Word;
typedef struct { V3 p; Word w; } Slot;
typedef struct { u8 m[16]; } Bytes16;
typedef struct { Slot pos[16]; int x100[16]; u8 col[16][4]; Bytes16 angle; } PBuf;
typedef struct { PBuf *buf; u16 x4; u16 idx; } Handle;
typedef struct { char p0[0xc]; int id; char p10[4]; void *drv; V3 *at; char p1c[0x24 - 0x1c]; Handle *h[3]; } Owner;

extern int sda_m6630;
u8 Entity_is_enabled_with_parents(void *);
int Rng_range(int *seed, int lo, int hi);
u8 PickupGlow_Update(Owner *o, u8 f);

static inline void v3_copy(V3 *d, const V3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline u8 *byte_at(Bytes16 *a, u32 k) { return &a->m[k]; }
static inline Word *word_of(Handle *h) { return &h->buf->pos[h->idx].w; }

u8 PickupGlow_Update(Owner *o, u8 f)
{
    Handle *c;
    int i;
    if (o->drv && !Entity_is_enabled_with_parents(o->drv))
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
