/* CharacterFireEffect_Init @ 80277568  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no byte-offset pointer arithmetic). Initialises an
   effect: stores its id (+0xe), clears +0x10 and the six packed fields of the halfword at +0x1e, then binds
   four channels (0x20 bytes each from +0x20) to pool items: channels 0 and 1 with the definition's key at
   +0x14, channels 2 and 3 with the keys at +0x30 and +0x4c. Each bind obtains a handle using the same SpriteStore_AllocSprite as 800b9c28 and decodes it (8019a390) into
   the item, clears the channel byte at +0x1a and tags the item's record as unused (-1).
   - 80277014/802770a4 give the effect a 0xa0 stride. Its constructor 80278b78 builds two 0x20-byte
     channels at +0x20, then one each at +0x60/+0x80; their item pointers start at channel+0x10.
     The constructor does not initialise the packed halfword at +0x1e. Masked writes preserve its low bit.
   - The six fields are cleared as two chained assignments: each field is read back from the byte just
     stored and copied into the next (8027759c..802775c0 and 802775c8..802775ec), c = b = a, f = e = d.
   - Handle decoding through accessors (table entry h >> 16, element h & 0xffff of the entry's array at
     +0x18, lwzx at 8027760c) and a reference accessor for the record tag (stwx at 80277648), as in
     800dd26c and 801fae70.
   - bind() is a free inline over a plain array: the channel address is formed after the call
     (80277608); as a member of an Arr element it is formed before the call and kept in r25. */
#include "match/ctx.h"

struct Pool;
extern "C" u32 SpriteStore_AllocSprite(Pool *p, int key);

struct Rec { f32 x, y, z; int tag; };
struct Item {
    Rec *rec;
    u16 x4;
    u16 idx;
    int &tag() { return rec[idx].tag; }
};
struct Group {
    char p0[0x18];
    Item *items;
    char p1c[4];
    Item *at(u32 n) { return &items[n]; }
};
struct Pool {
    char p0[8];
    Group *groups;
    Item *find(u32 h) { return groups[h >> 16].at(h & 0xffff); }
};
struct Chan {
    char p0[0x10];
    Item *item;
    char p14[6];
    u8 active;
    char p1b[5];
};
static inline void bind(Chan *c, Pool *p, u16 id)
{
    c->item = p->find(SpriteStore_AllocSprite(p, id));
    c->active = 0;
    c->item->tag() = -1;
}
struct Def { char p0[0x14]; u16 flame_texture; char p16[0x30 - 0x16]; u16 torch_texture; char p32[0x4c - 0x32]; u16 smoke_texture; };
struct Fx {
    char p0[0xe];
    u16 id;
    f32 *source;
    char p14[0x1e - 0x14];
    u16 f : 2, e : 2, d : 2, c : 3, b : 3, a : 3, x1f : 1;
    Chan chan[2];
    Chan torch;
    Chan smoke;
};

extern "C" void CharacterFireEffect_Init(Fx *o, u16 id, Pool *p, const Def *d);

void CharacterFireEffect_Init(Fx *o, u16 id, Pool *p, const Def *d)
{
    u16 key = d->flame_texture;
    o->id = id;
    o->source = 0;
    o->c = o->b = o->a = 0;
    o->f = o->e = o->d = 0;
    for (int i = 0; i < 2; i++) {
        bind(&o->chan[i], p, key);
    }
    bind(&o->torch, p, d->torch_texture);
    bind(&o->smoke, p, d->smoke_texture);
}
