/* Spark_clear_particles @ 801ff21c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GLM-5.3-Flash. Review and header edits by GPT-6.3 Astra)
   Rewrite of a match using an optimization pragma and volatile. Release live rows, then occupied slots.
   - Partial views of the layout in 801fe8c4. Pool at +0, 32 rows at +0x38 (tagged link at +0xc), 32 slots
     at +0x438. Here model points directly at the initial point array. Index at +6, stride 0x10, handle at +0xc.
     Arr, slot_at() and the release in drop() follow that source.
   - The outer row check and Row::release() branch on the same cr0 at 801ff248/50. Xbox 0x164af0 independently
     tests bit 30 of the row link, marks the handle free, clears the bit and passes the entity to 0x16c9d0.
   - Inferred held(Ent *const *). The slot is read-only through this parameter. GC 801ff2c4/2ec branch on
     separate comparisons, reloading the chain at 801ff2c8..e0. With Ent ** both branches reuse one comparison
     (REGISTERS.md, "A member is loaded a second time").
   - PageTable_RemoveUse takes a second argument as in 8019d890 and 802093b4. GC 801ff280/2fc supplies the entity in r4,
     8019a77c forwards it and 8019a7d0 reads its key at +4. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](unsigned int i) { return m[i]; }
};

struct Point { f32 x, y, z; u32 handle; };

struct Ent {
    Point *model;
    u16 x4, idx;
    Point &point() { return model[idx]; }
};

extern "C" void PageTable_RemoveUse(char *list, Ent *e);

struct Row {
    char p0[0xc];
    SpriteRef link;
    Ent *ent() { return SPRITE_REF_GET(Ent, link); }
    bool live() { return SPRITE_REF_IS_USED(link) != 0; }
    void release(char *pool)
    {
        if (live()) {
            ent()->point().handle = 0xffffffff;
            SPRITE_REF_CLEAR_USED(link);
            PageTable_RemoveUse(pool + 0xc, ent());
        }
    }
};

struct Pack {
    char *pool;
    char p4[0x38 - 4];
    Arr<Row, 32> rows;
    char p238[0x438 - 0x238];
    Arr<Ent *, 32> slot;
    Ent *&slot_at(unsigned int k) { return slot[k]; }
};

static inline bool held(Ent *const *d) { return (*d)->point().handle != 0xffffffff; }

static inline void drop(Ent **d, char *pool)
{
    if ((*d)->point().handle != 0xffffffff) {
        (*d)->point().handle = 0xffffffff;
        PageTable_RemoveUse(pool + 0xc, *d);
    }
}

extern "C" void Spark_clear_particles(Pack *p)
{
    int i;
    for (i = 0; i < 32; i++) {
        if (p->rows[i].live())
            p->rows[i].release(p->pool);
    }
    for (i = 0; i < 32; i++) {
        if (held(&p->slot_at(i)))
            drop(&p->slot_at(i), p->pool);
    }
}
