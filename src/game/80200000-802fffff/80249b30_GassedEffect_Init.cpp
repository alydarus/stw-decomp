/* GassedEffect_Init @ 80249b30  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   8024a000..014 constructs 32 slots of size 0x40 starting at pool+0x2c. The pointer at pool+0x40 is slot+0x14. The entry points at 16 four-word records followed at +0x100 by 16 UV rectangles, with colours at +0x140 in 80276ab4.
   8019a8f8 reads columns and both cell dimensions and writes four output bytes at 8019a994..9b0. The node stays read-only here, including when stored.
   The indexed block and pool offsets follow the scaled adds at 80249b9c/ba0 and 80249bac/bd0. */
typedef unsigned short u16;
typedef unsigned int u32;
template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
struct Rec { float xyz[3]; int last; };
struct UVRect { unsigned char x0, y0, x1, y1; };
struct Blk { Rec rec[16]; Arr<UVRect, 16> data; };
struct TE { Blk *p; u16 x4, x6; };
struct H { u32 key, count; char p8[0x10]; TE *tab; unsigned char *used; };
struct M { char p[8]; H *x8; };
struct N { char p0[8]; u16 columns; char pa[2]; float cellWidth, cellHeight; u16 key; char p16[6]; };
struct Slot {
    char p0[0x14];
    TE *e;
    char p18[0x28];
    void bind(TE *x)
    {
        e = x;
        e->p->rec[e->x6].last = -1;
    }
};
struct Pool { char p0[0x14]; int owner; char p18[8]; const N *node; M *mgr; char p28[4]; Arr<Slot, 32> slot; };
extern "C" {
u32 SpriteStore_AllocSprite(M *, u16);
void SpriteSheet_GetFrameRect(const N *, u32, UVRect *);
void GassedEffect_Init(Pool *o, int owner, M *m, const N *n);
}
static inline TE *ent(M *m, u32 id) { return &m->x8[id >> 16].tab[id & 0xffff]; }
void GassedEffect_Init(Pool *o, int owner, M *m, const N *n)
{
    u16 k = n->key;
    o->owner = owner;
    o->node = n;
    o->mgr = m;
    for (int i = 0; i < 32; i++) {
        u32 id = SpriteStore_AllocSprite(o->mgr, k);
        TE *e = ent(m, id);
        SpriteSheet_GetFrameRect(n, 0, &e->p->data[e->x6]);
        o->slot[i].bind(ent(o->mgr, id));
    }
}
