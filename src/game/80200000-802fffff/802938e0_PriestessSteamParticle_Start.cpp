/* 802938e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessSteamParticle_Start */
//CPP
#include "match/ctx.h"

/* Starts a particle that follows a target: takes its sprite slot, copies the parameters and writes the first position,
   size, depth and colour of that sprite. Twin of 800bc058 (same code without the stored target).
   Xbox twin 0x14a5c0 has the same flow.
   Evidence:
   - SpriteBlock and Page with their getters are the classes of the exact 80077174 and 8007774c (same layout: sprites at 0,
     rectangles at 0x100, colours at 0x140, depths at 0x180, slot number at +6). The Xbox build works out the three
     pointers one after the other, reading block and slot again for each (0x14a638 sprite, 0x14a645 depth, 0x14a650
     colour), before it writes the sprite: three getter calls on the same page.
   - size is the width in the upper half and the height in the lower half, as in those two functions; the DOL doubles it with
     slwi and or (0x80293928, 0x80293930), Xbox 0x14a661 to 0x14a66a.
   - Params is passed by value (the DOL loads its fields ahead of the stores to the particle; Xbox reads edi + off).
   - SetColour takes the colour by value: copied to the stack (0x802939c8), alpha replaced there when hidden (0x802939d8).
   No grey areas. Member names are descriptive guesses, xNN are offsets. */
struct Vector3 { f32 x, y, z; };
struct Colour { u8 r, g, b, a; };
struct Sprite { f32 x, y, z; u32 size; void SetPosition(const Vector3 &v) { x = v.x; y = v.y; z = v.z; } };
struct SpriteBlock {
    Sprite sprites[16];
    u32 rects[16];
    Colour colours[16];
    u8 depths[16];
    Sprite *Sprites() { return sprites; }
    Colour *Colours() { return colours; }
    u8 *Depths() { return depths; }
};
struct Page {
    SpriteBlock *block;
    u16 x4, first;
    SpriteBlock *Block() { return block; }
    Sprite *Sprites() { return Block()->Sprites() + first; }
    Colour *Colours() { return Block()->Colours() + first; }
    u8 *Depths() { return Block()->Depths() + first; }
};
struct Target { char p0[0x14]; Vector3 pos; };
struct Params { char p0[4]; u8 x4; char p5; u16 size; u16 x8; char pa[2]; f32 xc; Colour colour; f32 x14; u8 hidden; };
struct Pool { char p0[0xc]; char pages[4]; };
extern "C" {
extern f32 sda_m7524;    // square of the time of one frame (stored at 0x8007302c)
extern char sda_m6630;
void PageTable_AddUse(char *, Page *);
u8 Rng_range(void *, int, int);    // random number in a range
}
struct Particle {
    Vector3 pos;
    f32 xc;
    const Target *target;
    Page *page;
    f32 x18;
    u8 alpha, x1d, x1e, hidden;
    u16 size, x22;
    void Init(const Params &p, const Vector3 &v) {
        x18 = p.x14 * sda_m7524;
        alpha = p.colour.a;
        size = p.size;
        x22 = p.x8;
        xc = p.xc;
        x1e = x1d = p.x4;
        hidden = p.hidden;
        pos.x = v.x;
        pos.y = v.y;
        pos.z = v.z;
    }
};
static inline void SetColour(Colour *d, Colour c, u8 hidden) {
    if (hidden) c.a = 0;
    d->r = c.r;
    d->g = c.g;
    d->b = c.b;
    d->a = c.a;
}
extern "C" void PriestessSteamParticle_Start(Particle *o, const Target *t, const Vector3 *pos, Params p, Pool *pool) {
    PageTable_AddUse(pool->pages, o->page);
    o->target = t;
    o->Init(p, *pos);
    Sprite *sprite = o->page->Sprites();
    u8 *depth = o->page->Depths();
    Colour *colour = o->page->Colours();
    u32 size = p.size;
    size |= size << 16;    // width and height
    sprite->size = size;
    sprite->SetPosition(t->pos);
    *depth = Rng_range(&sda_m6630, 0, 0xff);
    SetColour(colour, p.colour, o->hidden);
}
