/* 800d3d6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_Open */
//CPP
#include "match/sprite_block.h"
struct Menu {    /* its class table, 8031c26c, is written with this source */
    virtual void Open();
    virtual void Update();
    virtual void Close();
};

/* The texel-bounds table is read through a plain Col pointer: the DOL loads sprite 26 .g/.a for the colour copy and loads both again for the height
   after the stores (lbz 0x1a1 / 0x1a3 twice), the same view as the exact sibling 800d2194. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef struct { float x, y, z; } V3;
struct Obj {
    virtual void f8(V3 *);
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u8 f24();
    virtual void d8();
    virtual u32 f2c();
    virtual u32 f30();
};
typedef struct {
    char p0[4];
    SpriteSlot *x4;
    u32 x8;
    short xc;
    short xe;
    char p10[8];
    u32 marker_x;
    Obj **items;
    u8 item_count;
    u8 selected;
    char p22[7];
    u8 direction;    /* held on the pad, 800d4224 */
} S;
typedef struct { char p0[2]; s8 b2; s8 b3; char p4[8]; } E;
typedef struct { char p0[0x2c]; float stick_x; float stick_y; } G;
struct Game { char p0[0x98]; int **first; };
extern Game D_80365d8c;
extern E D_80385970[];
extern const SpriteUv D_802f60a8[];
extern int sda_m7118;
G *sda_m7500;
extern float sda2_m6928;
extern float sda2_m68d0;
extern float sda2_m6750;
extern float sda2_m674c;

static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline SpriteSlot *getBlk(S *s, u32 i) { return &s->x4[i]; }
static inline void setuv(SpriteUv *d, int u0, int v0, int u1, int v1) { d->u0 = u0; d->v0 = v0; d->u1 = u1; d->v1 = v1; }
static inline void uv(SpriteSlot *b, u32 i, const SpriteUv &c) { SpriteUv *d = &(SpriteUvs(b) + b->first)[i]; setuv(d, c.u0, c.v0, c.u1, c.v1); }
static inline void tint(SpriteSlot *b, u32 i, int a) { SpriteSetColour(b, i, 0x80, 0x80, 0x80, a); }
void Menu::Open() {
    S *s = (S *)this;
    SpriteSlot *b;
    V3 p;
    u8 i;
    set3(&p, (float)s->xc + 16.0f, 16.0f + (float)s->xe, 0.0f);
    s->direction = 0;
    s->selected = s->item_count;
    for (i = 0; i < s->item_count; i++) {
        if (s->items[i]->f24()) {
            if (s->selected == s->item_count) s->selected = i;
        }
        s->items[i]->f8(&p);
        p.y = (float)s->items[i]->f2c() + p.y;
    }
    if (s->selected != s->item_count) {
        u32 k = s->x8 / 16;
        u32 r = s->x8 - k * 16;
        SpriteUv *c;
        int w;
        u8 j;
        u32 v;
        b = getBlk(s, k);
        c = (SpriteUv *)&D_802f60a8[0x68];
        uv(b, r, *c);
        w = 1 + (c->v1 - c->v0);
        set3(&p, (float)s->xc + (float)s->marker_x, 16.0f + (float)s->xe, 0.0f);
        for (j = 0; j < s->selected; j++) {
            p.y = p.y + (float)s->items[j]->f2c();
        }
        v = s->items[s->selected]->f30();
        if (v == 0xffffffff) {
            tint(b, r, 0);
        } else {
            p.y += (float)v;
            tint(b, r, 0x80);
        }
        *(V3 *)SpriteVertexAt(b, r) = p;
        SpriteVertexAt(b, r)->size = (sda_m7118 << 16) | w;
        *SpriteAngleAt(b, r) = 0;
    }
    sda_m7500->stick_x = (float)D_80385970[**D_80365d8c.first].b2 / 56.0f;
    sda_m7500->stick_y = (float)D_80385970[**D_80365d8c.first].b3 / -56.0f;
}
