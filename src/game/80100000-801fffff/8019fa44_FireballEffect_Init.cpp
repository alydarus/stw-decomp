/* FireballEffect_Init @ 8019fa44  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra)
   Initialises the indexed object and binds 32 entries for the first descriptor and 64 for the next.
   Xbox 40bca/40bd7 passes the address of the local to 16c160, which returns it after storing inner squared, outer squared and 1; GC 8019fa74/80/84 retains the three stack stores.
   ORIGINAL READS UNSET VALUES: GC 8019f6cc/d4 passes the loop index in r4 with no float setup; 8019fab0 stores incoming f4 at +0x330. Xbox 40c0f/40c22 constructs and copies xyz with w unset.
   At 8019fb08/0c and 8019fb78/7c the slot index addresses a word before the 0x100 displacement. The next array is at +0x140 in the particle buffer (80225c94).
   8019a8fc takes the low 16 bits of the channel word. The callers pass i & 3 or zero; 8019a994..9b0 fills the four bytes of the output. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
struct V3 {
    f32 x, y, z;
    V3 *set_limits(f32 inner, f32 outer) {
        z = inner * inner;
        y = outer * outer;
        x = 1.0f;
        return this;
    }
};
struct V4 {
    f32 x, y, z, w;
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator=(const V4 &p) { x = p.x; y = p.y; z = p.z; w = p.w; return *this; }
};
struct Blk { u32 head[0x40]; Arr<u32, 16> data; };
struct TE { Blk *p; u16 x4, x6; };
struct H { char p[0x18]; TE *tab; char p1c[4]; };
struct M { char p[8]; H *x8; };
struct N { char p[0x14]; u16 texture; char p16[6]; };
struct S8 {
    u8 x24, x25; char p26[2]; TE *x28;
    void bind(TE *e) { x28 = e; x25 = 0; x24 = 0; }
};
struct O0 {
    u8 state; char p1[3]; M *mgr; char p8[4]; u32 index; char p10[0xc]; int fires; int smokes; S8 a[0x20]; S8 b[0x40];
    V4 sum; V3 rate; f32 x340; V3 lim; char p350[0x370 - 0x350]; N *sheet;
};
extern "C" {
u32 SpriteStore_AllocSprite(M *, u16);
void SpriteSheet_GetFrameRect(const N *, u32, u32 *);
void FireballEffect_Init(O0 *o, u32 index, M *m, N *n);
}
static inline TE *ent(M *m, u32 id) { return &m->x8[id >> 16].tab[id & 0xffff]; }
void FireballEffect_Init(O0 *o, u32 index, M *m, N *n)
{
    u32 ib[0x40];
    u32 ia[0x20];
    V3 top;
    V3 *pl = top.set_limits(2000.0f, 3000.0f);
    u16 k;
    u32 i;
    u32 j;
    o->state = 0;
    o->mgr = m;
    o->index = index;
    o->sheet = n;
    o->lim.x = pl->x;
    o->lim.y = pl->y;
    o->lim.z = pl->z;
    o->sum = V4(0.0f, 0.0f, 0.0f);
    o->rate.x = 0.0f;
    o->rate.y = 0.0f;
    o->rate.z = 0.0f;
    k = o->sheet->texture;
    for (i = 0; i < 0x20; i++) {
        TE *e;
        ia[i] = SpriteStore_AllocSprite(m, k);
        e = ent(m, ia[i]);
        SpriteSheet_GetFrameRect(n, i & 3, &e->p->data[e->x6]);
    }
    k = o->sheet[1].texture;
    for (j = 0; j < 0x40; j++) {
        TE *e;
        ib[j] = SpriteStore_AllocSprite(m, k);
        e = ent(m, ib[j]);
        SpriteSheet_GetFrameRect(n + 1, 0, &e->p->data[e->x6]);
    }
    for (i = 0; i < 0x20; i++)
        o->a[i].bind(ent(m, ia[i]));
    for (i = 0; i < 0x40; i++)
        o->b[i].bind(ent(m, ib[i]));
    o->smokes = 0;
    o->fires = 0;
}
