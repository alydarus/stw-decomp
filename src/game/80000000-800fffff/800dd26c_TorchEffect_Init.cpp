/* TorchEffect_Init @ 800dd26c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no float-array pun, every local float has a value).
   Initialises a pool-backed record: stores the pool and the id, allocates a handle (8019a390) and keeps its
   low half at +0x18 and the decoded element at +0x14 (table entry h >> 16, element h & 0xffff of the entry's
   array at +0x18, accessors as in 8020ec04), sets the range vector at +0x40 to (1, (20 + r)^2, r^2) with r the
   float at +0xc of 803849c8, and clears +0x20 (x, y, z) and +0x30..+0x38.
   - The handle is passed on as the value of the u16 store: the DOL zero-extends the returned register
     (800dd2a4) and still shifts it by 16; a u16 local folds the shift away, a reread reloads the field.
   - Range vector built through a pointer to a stack V3: the stack stores are never read back
     (800dd2d0, 800dd2f0, 800dd314); written y, z, x as in the catalogued source (x first swaps f1/f2).
   - Unset read the original made: f31 is saved but never written and stored into +0x2c (800dd308);
     `x20 = V4(0, 0, 0)` copies the temporary's unset w, as in 8020ec04 and 80154e0c (same V4).
   - .sdata2 (checked by hand): 0.0f r2-0x6680, 1.0f r2-0x667c, 20.0f r2-0x6678.
   800dcee0 loads the fourth argument with lhz. The pool allocator uses the address-specific external also used by 80249b30. */
#include "match/ctx.h"

struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
};
struct Item { void *data; u16 x4; u16 slot; };
struct Page {
    char p0[0x18];
    Item *items;
    char p1c[4];
    Item *item(u32 n) { return &items[n]; }
};
struct Q {
    char p0[8];
    Page *pages;
    Item *lookup(u32 handle) { return pages[handle >> 16].item(handle & 0xffff); }
};
struct G { char p0[0xc]; f32 xc; };
struct O {
    Q *q;
    char p4[0xc];
    int x10;
    Item *x14;
    u16 x18;
    char p1a[6];
    V4 x20;
    f32 x30, x34, x38;
    char p3c[4];
    V3 x40;
};

extern G D_803849c8;
extern "C" u32 SpriteStore_AllocSprite(Q *q, u32 key);
extern "C" void TorchEffect_Init(O *o, int a, Q *q, u32 key);

void TorchEffect_Init(O *o, int a, Q *q, u32 key)
{
    o->q = q;
    o->x10 = a;
    o->x14 = q->lookup(o->x18 = SpriteStore_AllocSprite(q, key));
    f32 r = D_803849c8.xc;
    V3 lim;
    V3 *l = &lim;
    l->y = (20.0f + r) * (20.0f + r);
    l->z = r * r;
    l->x = 1.0f;
    o->x40 = *l;
    o->x20 = V4(0.0f, 0.0f, 0.0f);
    o->x30 = 0.0f;
    o->x34 = 0.0f;
    o->x38 = 0.0f;
}
