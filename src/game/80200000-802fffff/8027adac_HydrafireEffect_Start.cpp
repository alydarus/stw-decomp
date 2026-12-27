/* 8027adac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafireEffect_Start */
//CPP
/* Builds a 5 x 16 tile set at position d (the settings of the trail): takes five blocks from the pool and collects the tiles.
   The block pool keeps a bitmap; every test and set goes through one byte accessor (Bits::operator[]), which gives the DOL's
   register order in all five users (801c2b18, 80242c2c, 8027adac, 801c0770, 801a6be0). */
#include "match/hydrafire.h"
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
/* BitPool of match/bitpool.h with its bitmap as an object and the pages and sprites of the blocks */
struct Pool { int x0; int used; u16 next; int size; SpriteSlot *pages; Bits bits; SpriteSlot *sprites; };
/* the settings at +4 of the effect */
struct Settings { Character *owner; u8 bone; u16 gap; u16 end_size; float speed; u32 life; float drag; Settings &operator=(const Settings &o) { owner = o.owner; bone = o.bone; gap = o.gap; end_size = o.end_size; speed = o.speed; life = o.life; drag = o.drag; return *this; } };
struct Blocks { u16 a[5]; u16 &operator[](int i) { return a[i]; } };
/* HydrafireEffect with the settings as one member and the blocks as an array object */
struct Effect {
    int last; Settings settings; u8 stop; int index; Blocks block;
    SpriteSlot *slot[80]; HydrafireParticle particle[80]; Pool *pool; V4 box_corner; V4 box_size;
    f32 strength, far_sq, near_sq; int xba0; u32 live, next, unread_bac; SpriteSheet *sheet;
};
SAME_SIZE(Effect, HydrafireEffect);
SAME_OFFSET(Effect, box_corner, HydrafireEffect, box_corner);
SAME_OFFSET(Effect, sheet, HydrafireEffect, sheet);
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void SpriteSheet_GetFrameRect(SpriteSheet *, int, SpriteUv *);
static inline u16 palloc(Pool *pl) {
    u16 found = 0xffff;
    if (pl->next != 0xffff) {
        u16 h = pl->next;
        pl->bits[h] |= 1 << (h & 7);
        found = h;
        pl->used++;
    } else {
        for (int i = 0; i < pl->size; i++) {
            if (!(pl->bits[i] & (1 << (i & 7)))) {
                pl->bits[i] |= 1 << (i & 7);
                found = i;
                pl->used++;
                break;
            }
        }
    }
    if (++pl->next >= pl->size) pl->next = 0;
    if (pl->bits[pl->next] & (1 << (pl->next & 7))) pl->next = 0xffff;
    return found;
}
extern "C" void HydrafireEffect_Start(Effect *t, Settings d, SpriteSheet *sheet) {
    u32 n;
    SpriteSheet *q;
    int qx;
    u32 m;
    u32 j;
    u16 f;
    int i;
    V4 r;
    t->settings = d;
    t->sheet = sheet;
    t->stop = 0;
    D3 lo(d.owner->pos.x - 4.0f, d.owner->pos.y - 4.0f, d.owner->pos.z - 4.0f);
    r.x = lo.x;
    r.y = lo.y;
    r.z = lo.z;
    t->box_corner.x = r.x;
    t->box_corner.y = r.y;
    t->box_corner.z = r.z;
    t->box_corner.w = r.w;   /* ORIGINAL READS UNSET VALUE: r.w is never set (DOL stfs f5, 0xb7c(r22), f5 never written; fix for PC port) */
    t->box_size.x = 8.0f;
    t->box_size.y = 8.0f;
    t->box_size.z = 8.0f;
    t->live = 0;
    t->unread_bac = 0;
    t->next = 0;
    t->last = -1;
    q = t->sheet;
    qx = q->texture;
    n = 0;
    for (m = 0; m < 5; m ++) {
        u16 &block = t->block[m];
        Pool *pl = t->pool;
        f = palloc(pl);
        block = f;
        Set__8ItemListFii(D_8038b774, (int)(t->pool->pages[f].x4), qx);
        for (j = 0; j < 16 && n < 0x50; j ++) {
            t->slot[n] = &t->pool->sprites[(u16)(f * 16 + j)];
            SpriteSheet_GetFrameRect(q, 0, SpriteUvAt(t->slot[n], 0));
            n++;
        }
    }
    for (i = 0; i < 0x50; i ++) {
    }
}

