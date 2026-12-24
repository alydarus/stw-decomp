/* VaporisedParticle_Start @ 8027d060  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (permuter output with volatile padding). Starts a
   particle from its style (passed by value): life = style life * the float at r13-0x7528, sizes, alpha
   (stored twice), kind, velocity = dir * speed, position, two style floats; registers the handle with
   PageTable_AddUse, writes the vertex slot (position, packed size in w) and clears the slot's byte at +0x180, then
   draws each colour channel with Rng_range(rng, lo, hi), keeping alpha in the particle as well.
   - 8019a7c0..7d0 reads the list count at +0xc, the entry table at +4 and the handle kind at +4.
   - Velocity and position go through small vector inlines: the z product is computed first (arguments
     right to left, 8027d090) and the position is loaded x, z, y (8027d0a8..8027d0c4).
   - The packed size is built in a local with |= (slwi + or at 8027d124/8027d13c, no rlwimi).
   - One indexed base for the four colour bytes (8027d1c4..8027d1e8), as in 80276c6c.
   - The colour starts from {0,0,0,0} (4 bytes at r2-0x20a8, inside .sbss2, i.e. zero). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { V3 p; u32 w; } Vert;
typedef struct {
    Vert vert[16];
    u8 uv[16][4];
    u8 col[16][4];
    u8 frame[16];
} Block;
typedef struct { Block *blk; u16 x4; u16 idx; } Handle;
typedef struct {
    u8 alpha;
    u16 size;
    u16 size_end;
    f32 speed;
    C4 lo, hi;
    f32 life;
    u8 kind;
    f32 k1c;
    f32 k20;
} Style;
typedef struct {
    V3 pos;
    f32 k0c;
    char p10[8];
    V3 vel;
    f32 k24;
    u8 alpha0, alpha, kind, a;
    u16 size, size_end;
    f32 life;
    Handle *h;
} Mote;
typedef struct { int uses; Handle *handle; } ListEntry;
typedef struct { u8 *indices; ListEntry *entries; int active, count; } EmitterList;
typedef struct { char p0[0xc]; EmitterList em; } System;

extern f32 sda_m7528;
typedef struct { int seed; } Rng;
extern Rng sda_m6630;
void PageTable_AddUse(EmitterList *em, Handle *h);
int Rng_range(Rng *rng, int lo, int hi);

static inline void v3_set(V3 *r, f32 x, f32 y, f32 z) { r->x = x; r->y = y; r->z = z; }
static inline void v3_scale(V3 *r, const V3 *a, f32 k) { v3_set(r, a->x * k, a->y * k, a->z * k); }
static inline u8 *colour_of(u8 (*rows)[16][4], u16 i) { return (*rows)[i]; }
static inline void v3_copy(V3 *r, const V3 *a) { r->x = a->x; r->y = a->y; r->z = a->z; }

void VaporisedParticle_Start(Mote *m, const V3 *at, const V3 *pos, const V3 *dir, const Style *st, System *sys)
{
    Vert *v;
    m->life = st->life * sda_m7528;
    m->size = st->size;
    m->size_end = st->size_end;
    m->alpha = m->alpha0 = st->alpha;
    m->kind = st->kind;
    v3_scale(&m->vel, dir, st->speed);
    v3_copy(&m->pos, pos);
    m->k0c = st->k1c;
    m->k24 = st->k20;
    PageTable_AddUse(&sys->em, m->h);
    v = &m->h->blk->vert[m->h->idx];
    v->p.x = at->x;
    v->p.y = at->y;
    v->p.z = at->z;
    {
        u32 w = st->size;
        w |= w << 16;
        v->w = w;
    }
    m->h->blk->frame[m->h->idx] = 0;
    {
        C4 c = {0, 0, 0, 0};
        c.r = Rng_range(&sda_m6630, st->lo.r, st->hi.r);
        c.g = Rng_range(&sda_m6630, st->lo.g, st->hi.g);
        c.b = Rng_range(&sda_m6630, st->lo.b, st->hi.b);
        c.a = m->a = Rng_range(&sda_m6630, st->lo.a, st->hi.a);
        {
            u8 *d = colour_of(&m->h->blk->col, m->h->idx);
            d[0] = c.r;
            d[1] = c.g;
            d[2] = c.b;
            d[3] = c.a;
        }
    }
}
