/* 800d2194 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuSlider_Draw */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* Sprite corner colours = texel bounds, read from the const table D_802f60a8. The cap_width and bar_height reads go through a plain
   C4 pointer: the DOL loads sprite 29 .r/.b at 800d2298/800d229c and again at 800d22d8/800d22e0 across the cap_width store, and
   sprite 19 .g/.a at 800d2904/800d290c and again at 800d2918/800d2928 before the bar_height store (same view as 800c17d0). */
#include "match/ctx.h"
#include "include/shared/menu_item.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { float x, y, z; };
struct V4 { f32 x, y, z, w; void set(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; } };
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 size; void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    u8 *angles() { return block->angle; }
    void uv(u32 i, const C4 &c) { C4 *d = &(uvs() + first)[i]; d->set(c.r, c.g, c.b, c.a); }
    void uvflip(u32 i, const C4 &c) { C4 *d = &(uvs() + first)[i]; d->set(c.b, c.g, c.r, c.a); }
    void fin(u32 i, u8 m) { (angles() + first)[i] = m; (colours() + first)[i].set(0x80, 0x80, 0x80, 0x80); }
};
static inline void set(f32 *d, f32 x, f32 y, f32 z) { d[0] = x; d[1] = y; d[2] = z; }
struct T { u32 a; int b; };
struct G { char p[ENTITY_MANAGER_AT(0x3ee0)]; int text_colour; };
struct H { char p[0xc]; void *font; };
struct MenuSlider : MenuItem {    /* its class table, 8031c2f0, is written with this source */
    virtual void Draw(V3 *pos);                   /* 800d2194 */
    virtual void Hide();                          /* 800d2b34 */
    virtual void Left();                          /* 800d2bbc */
    virtual void Right();                         /* 800d2cdc */
    virtual int IsSelectable();                   /* 800d88ac */
    virtual void Cancel();                        /* 800d2184 */
    f32 x, y, z; char p10[4]; Hd *slot; u32 index; void *title; int title_handle; u8 *value; u8 most; char p29; u8 shown_value; char p2b; u32 bar_height; u32 bar_width; u32 cap_width; u32 bar_left;
    Hd *blk(u32 b) { return &slot[b]; }
};
extern "C" G D_8035b330;
extern "C" H D_80361bf8;
extern "C" const C4 D_802f60a8[];

extern "C" u32 sda_m7118;
extern "C" int Font_PrintText(void *, void *, V4 *, T *, int *, int, int, float, float);

void MenuSlider::Draw(V3 *p)
{
    f32 ww; /* ORIGINAL READS UNSET VALUE (used for v.w only, DOL stfs f31 0x20(r1) at 800d231c; fix for PC port) */
    int u;
    V4 v;
    this->shown_value = *this->value;
    set(&this->x, p->x, p->y, p->z);
    this->y += 8.0f;
    v.x = this->x;
    v.y = this->y;
    v.z = this->z;
    v.x += (f32)sda_m7118;
    T t = { 0, 100 };
    t.a = GetWidth() >> 1;
    u = D_8035b330.text_colour;
    this->title_handle = Font_PrintText(D_80361bf8.font, this->title, &v, &t, &u, 1, 2, 16.0f, 0.0f);

    u32 n0 = this->index;
    u32 q = n0 >> 4;
    u32 k = n0 - q * 16;
    Hd *h = this->blk(q);
    this->cap_width = ((C4 *)D_802f60a8)[29].b - ((C4 *)D_802f60a8)[29].r + 1;
    u32 ht = D_802f60a8[29].a - D_802f60a8[29].g + 1;
    h->uv(k, D_802f60a8[29]);
    { f32 y = this->y, z = this->z, x = this->x; v.set(x, y, z, ww); }
    v.x += (f32)(GetWidth() >> 1);
    v.x += (f32)(this->cap_width >> 1);
    { Ent *e = h->at(k); e->x = v.x; e->y = v.y; e->z = v.z; }
    h->at(k)->size = (this->cap_width << 16) | ht;
    h->fin(k, 0xc0);

    ht = D_802f60a8[29].a - D_802f60a8[29].g + 1;
    k = this->index + 1;
    q = k >> 4;
    k -= q * 16;
    h = this->blk(q);
    h->uv(k, D_802f60a8[29]);
    { f32 y = this->y, z = this->z, x = this->x; v.set(x, y, z, ww); }
    v.x += (f32)(GetWidth() - (this->cap_width >> 1));
    { Ent *e = h->at(k); e->x = v.x; e->y = v.y; e->z = v.z; }
    h->at(k)->size = (this->cap_width << 16) | ht;
    h->fin(k, 0x40);

    u32 w21 = (D_802f60a8[21].b - D_802f60a8[21].r) | 1;
    ht = D_802f60a8[21].a - D_802f60a8[21].g + 1;
    k = this->index + 2;
    q = k >> 4;
    k -= q * 16;
    h = this->blk(q);
    h->uv(k, D_802f60a8[21]);
    { f32 y = this->y, z = this->z, x = this->x; v.set(x, y, z, ww); }
    v.x += (f32)(this->cap_width + ((w21 + GetWidth()) >> 1) + 8);
    { Ent *e = h->at(k); e->x = v.x; e->y = v.y; e->z = v.z; }
    h->at(k)->size = (w21 << 16) | ht;
    h->fin(k, 0);

    ht = D_802f60a8[21].a - D_802f60a8[21].g + 1;
    k = this->index + 4;
    q = k >> 4;
    k -= q * 16;
    h = this->blk(q);
    h->uvflip(k, D_802f60a8[21]);
    { f32 y = this->y, z = this->z, x = this->x; v.set(x, y, z, ww); }
    v.x += (f32)(GetWidth() - (w21 >> 1) - this->cap_width - 8);
    { Ent *e = h->at(k); e->x = v.x; e->y = v.y; e->z = v.z; }
    h->at(k)->size = (w21 << 16) | ht;
    h->fin(k, 0);

    k = this->index + 3;
    q = k >> 4;
    k -= q * 16;
    h = this->blk(q);
    const C4 *c = &D_802f60a8[15];
    this->bar_width = ((GetWidth() >> 1) - (this->cap_width << 1) - 16 - (w21 << 1)) | 1;
    ht = c->a - c->g + 1;
    h->uv(k, *c);
    { f32 y = this->y, z = this->z, x = this->x; v.set(x, y, z, ww); }
    v.x += (f32)((GetWidth() * 3) >> 2);
    { Ent *e = h->at(k); e->x = v.x; e->y = v.y; e->z = v.z; }
    h->at(k)->size = (this->bar_width << 16) | ht;
    h->fin(k, 0);

    u32 h19 = ((C4 *)D_802f60a8)[19].a - ((C4 *)D_802f60a8)[19].g + 1;
    k = this->index + 5;
    q = k >> 4;
    k -= q * 16;
    h = this->blk(q);
    u32 n = *this->value * this->bar_width / this->most;
    this->bar_height = h19;
    h->uv(k, D_802f60a8[19]);
    { f32 y = this->y, z = this->z, x = this->x; v.set(x, y, z, ww); }
    this->bar_left = w21 + (GetWidth() >> 1) + this->cap_width + 8;
    v.x += (f32)(n / 2 + this->bar_left);
    { Ent *e = h->at(k); e->x = v.x; e->y = v.y; e->z = v.z; }
    h->at(k)->size = (n << 16) | this->bar_height;
    h->fin(k, 0);
}
