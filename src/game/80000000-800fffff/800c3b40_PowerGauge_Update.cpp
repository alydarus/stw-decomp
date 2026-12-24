/* 800c3b40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__10PowerGaugeFUi */
//CPP
#include "match/ctx.h"

/* 800c3b40: round gauge widget: moves the shown value level towards n, fades the glow (glow, glow_size, flash), then posts the glow
   vertices, the sprite for the current weapon and the arc corners for the first / second / third / last quarter.
   No Xbox twin. Vertex class, uv(const C4 &) and the byte setter are those of the exact siblings 800d2194 and 800c723c.
   Evidence for the grey-area forms:
   - first() finds the block, posts the first vertex and returns the block, like first() in 800c723c; the returned block is
     the copy mr r4,r9 at 800c3de0.
   - the later corners write the colour as a plain 4-byte struct copy (copy). DOL: after each step to the next slot only byte
     .r of the local colour is loaded again (lbz 8(r1), three places) while .g .b .a stay in registers; with the byte setter
     on every corner those three loads are missing (1127 words). No recorded sibling uses the plain copy.
   - corner 0 uses the byte setter (rgba), as the first vertex of 800c723c does. Weaker evidence: with the plain copy there
     too the size is right and 20 words differ in order and registers (k * 4 and z store of the corner after it). The open
     neighbour 800c52c4 needs the same split at the same corner. So the split is inferred, not proven by a twin.
   - find() is the locator of corner 0, whose block and slot are not stepped afterwards (inferred, no out-of-line copy). */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef signed char s8;
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    u8 *angles() { return block->angle; }
    void uv(u32 i, const C4 &c) { (uvs() + first)[i].set(c.r, c.g, c.b, c.a); }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = w | (h << 16); }
    void mtx(u32 i, u8 m) { (angles() + first)[i] = m; }
    void rgba(u32 i, int r, int g, int b, int a) { (colours() + first)[i].set(r, g, b, a); }
    void rgba(u32 i, const C4 &c) { (colours() + first)[i].set(c.r, c.g, c.b, c.a); }
    void copy(u32 i, const C4 &c) { (colours() + first)[i] = c; }
    void add(u32 i, int d) { u8 *p = angles() + first; p += i; *p += d; }
    void raw(u32 i, u32 v) { at(i)->size = v; }
    void hide(u32 i) { at(i)->size = -1; }
};
extern "C" Character *sda_m7708;
extern "C" f32 sda_m7528;
extern "C" f32 D_80360434[];
extern "C" const C4 D_802f60a8[];
extern "C" u8 PlayerProgress_IsWeaponEnabled(void *, int);
extern "C" double sin(double);
extern "C" double cos(double);
struct PowerGauge {
    Hd *slot; u32 idx; Hd *x8; u32 xc; s16 x10, x12; u32 piece_width; f32 radius; u32 full_level, threshold, level; f32 step_time; u32 glow_width; s8 glow, glow_size; u8 flash;
    /* block and slot of vertex i of this widget */
    Hd *find(u32 i, u32 &k) { i += idx; k = i - (i >> 4) * 16; return &slot[i >> 4]; }
    Hd *first(u32 &k, u8 a) { k = idx + 6; u32 q = k >> 4; k -= q * 16; Hd *h = &slot[q]; h->rgba(k, 0x80, 0x80, 0x80, a); return h; }
    void Update(u32 n);
};
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
#define NEXT if (++k == 16) { k = 0; h++; }
#define FRAC (level << 8) / full_level
#define AT(N) k = idx + (N); q = k >> 4; k -= q * 16; h = &slot[q];
#define VERT(M) h->pos(k, x, y); h->size(k, piece_width, piece_width); h->mtx(k, M); h->copy(k, col);
#define VERT1(M) h1->pos(k1, x, y); h1->size(k1, piece_width, piece_width); h1->mtx(k1, M); h1->rgba(k1, col);
void PowerGauge::Update(u32 n) {
    bool was;
    u8 a;
    u32 cur, w;
    u32 k; Hd *h;
    u32 q;
    const C4 *r;
    int rw, rh;
    if (n > full_level) n = full_level;
    cur = level;
    was = cur < threshold;
    if (cur > n) {
        if (cur > n + 500) level = cur - 500;
        else level = n;
    } else if (cur != n) {
        flash = 0x20;
        level = n;
    }
    if (flash > 2) flash -= 2;
    else flash = 0;
    C4 col = { 0, 0, 0, 0x80 };
    col.r = (flash * 3 >> 1) + 80;
    col.g = flash * 4;
    col.b = flash * 4;
    if (n >= threshold) {
        if (was) {
            if (glow > 0) glow = -glow;
            else if (glow == 0) glow = -1;
            if (glow_size > 0) glow_size = -glow_size;
            else if (glow_size == 0) glow_size = -1;
        }
        if (glow < 0) {
            if (glow > -0x3f) {
                glow -= 2;
                if (glow < -0x3f) glow = -0x3f;
                a = -glow * 4;
            } else {
                glow = 0x3d;
                a = glow * 4;
            }
        } else if (glow > 0x20) {
            glow -= 2;
            if (glow < 0x20) glow = 0x20;
            a = glow * 4;
        } else {
            glow = -0x22;
            a = 0x90;
        }
        if (glow_size < 0) {
            glow_size -= 1;
            if (glow_size <= -0x18) glow_size = 0x18;
        } else if (glow_size > 0x10) {
            glow_size -= 1;
        }
    } else {
        if (glow < 0) glow = -glow;
        if (glow > 0) {
            glow -= 1;
            a = glow * 4;
        } else {
            a = 0;
        }
        if (glow_size < 0) glow_size = -glow_size;
        if (glow_size != 0) glow_size -= 1;
    }
    h = first(k, a);
    if (glow_size < 0) w = glow_width * -glow_size >> 4;
    else w = glow_width * glow_size >> 4;
    w = w | w << 16;
    step_time -= D_80360434[1];
    if (step_time < 0.0f) {
        step_time = sda_m7528;
        NEXT h->raw(k, w); h->add(k, 1);
        NEXT h->raw(k, w); h->add(k, -1);
    } else {
        NEXT h->raw(k, w);
        NEXT h->raw(k, w);
    }
    switch (sda_m7708->weapon_kind) {
    case 0:
        r = PlayerProgress_IsWeaponEnabled(((void *)sda_m7708->progress), sda_m7708->weapon_kind) ? &D_802f60a8[91] : &D_802f60a8[89];
        rw = r->b - r->r + 1;
        rh = r->a - r->g + 1;
        break;
    case 1:
        r = &D_802f60a8[90];
        rw = r->b - r->r + 1;
        rh = r->a - r->g + 1;
        break;
    case 2:
        r = &D_802f60a8[95];
        rw = r->b - r->r + 1;
        rh = r->a - r->g + 1;
        break;
    case 4:
        r = PlayerProgress_IsWeaponEnabled(((void *)sda_m7708->progress), sda_m7708->weapon_kind) ? &D_802f60a8[94] : &D_802f60a8[92];
        rw = r->b - r->r + 1;
        rh = r->a - r->g + 1;
        break;
    case 3:
    case 5:
        r = &D_802f60a8[93];
        rw = r->b - r->r + 1;
        rh = r->a - r->g + 1;
        break;
    default:
        rw = 0;
        rh = 0;
        r = &D_802f60a8[89];
        break;
    }
    x8->uv(xc, *r);
    x8->raw(xc, rw << 16 | rh);
    f32 ang, s, c, half, x, y;
    ang = wrap(3.1415927f * (2.0f * (0.125f + (f32)level / (f32)full_level)));
    s = radius * (f32)sin(ang);
    c = radius * (f32)cos(ang);
    half = (f32)(piece_width >> 1);
    if (level < full_level >> 2) {
        x = (f32)x10 - c; y = (f32)x12 - s;
        { u32 k1; Hd *h1 = find(0, k1); VERT1(FRAC) }
        AT(2) h->hide(k);
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (level < full_level >> 1) {
        x = (f32)x10 + half; y = (f32)x12 - half;
        { u32 k1; Hd *h1 = find(0, k1); VERT1(0x40) }
        x = (f32)x10 - c; y = (f32)x12 - s;
        AT(2) VERT(FRAC)
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (level < full_level * 3 >> 2) {
        x = (f32)x10 + half; y = (f32)x12 - half;
        { u32 k1; Hd *h1 = find(0, k1); VERT1(0x40) }
        x = (f32)x10 + half; y = (f32)x12 + half;
        AT(2) VERT(0x80)
        x = (f32)x10 - c; y = (f32)x12 - s;
        NEXT VERT(FRAC)
        NEXT h->hide(k);
    } else {
        x = (f32)x10 + half; y = (f32)x12 - half;
        { u32 k1; Hd *h1 = find(0, k1); VERT1(0x40) }
        x = (f32)x10 + half; y = (f32)x12 + half;
        AT(2) VERT(0x80)
        x = (f32)x10 - half; y = (f32)x12 + half;
        NEXT VERT(0xc0)
        x = (f32)x10 - c; y = (f32)x12 - s;
        NEXT VERT(FRAC)
    }
}
