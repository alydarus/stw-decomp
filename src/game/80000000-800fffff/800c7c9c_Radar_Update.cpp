/* 800c7c9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__5RadarFv */
//CPP
#include "match/ctx.h"

// Radar panel: four corner sprites, the north marker and 26 tracked icons.
// The icon half uses its own entry index n: the DOL computes &e[n] again at 800c87b0 after &e[i] at 800c8180.
// The zero chain in M44::rot names m[1][3] twice and leaves out m[2][3], as the DOL stores it (800c854c and 800c8584).
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void alpha(u8 v) { a = v; } };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    Ent *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    u8 *angles() { return block->angle; }
    void pos(u32 i, f32 x, f32 y) { Ent *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = (w << 16) | h; }
    void mtx(u32 i, u8 m) { (angles() + first)[i] = m; }
    C4 &col(u32 i) { return (colours() + first)[i]; }
    void alpha(u32 i, u8 a) { col(i).alpha(a); }
    void icon(u32 i, const C4 &c, u32 &w, u32 &hh) { u32 r = c.r, g = c.g, b = c.b, a = c.a; C4 *d = &(uvs() + first)[i]; d->r = r; d->g = g; d->b = b; d->a = a; w = b - r + 1; hh = a - g + 1; }
    void hide(u32 i) { at(i)->size = -1; }
};
struct V3 { f32 x, y, z; };
struct Vec { f32 x, y, z, w; Vec() {} Vec(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Vec operator-(const Vec &o) const { f32 dz = z - o.z, dy = y - o.y, dx = x - o.x; return Vec(dx, dy, dz); }
    f32 len2() const { return x * x + y * y + z * z; } };
struct M44 { f32 m[4][4];
    Vec getPos() const { f32 z = m[2][3], y = m[1][3], x = m[0][3]; return Vec(x, y, z); }
    void setPos(const Vec &p) { m[0][3] = p.x; m[1][3] = p.y; m[2][3] = p.z; }
    void move(f32 x, f32 y, f32 z) { m[0][3] += x; m[1][3] += y; m[2][3] += z; }
    void rot(f32 c, f32 s, f32 ms, f32 k) {
        m[0][0] = k * c; m[0][2] = k * s; m[2][0] = k * ms; m[2][2] = k * c; m[1][1] = k; m[3][3] = 1.0f;
        m[0][1] = m[2][1] = m[3][1] = 0.0f;
        m[1][2] = m[3][2] = 0.0f;
        m[1][0] = m[3][0] = 0.0f;
        m[0][3] = m[1][3] = m[1][3] = 0.0f;
    }
    void rot(f32 c, f32 s, f32 ms) {
        m[0][0] = c; m[0][2] = s; m[2][0] = ms; m[2][2] = c; m[1][1] = m[3][3] = 1.0f;
        m[0][1] = m[2][1] = m[3][1] = 0.0f;
        m[1][2] = m[3][2] = 0.0f;
        m[1][0] = m[3][0] = 0.0f;
        m[0][3] = m[1][3] = m[1][3] = 0.0f;
    }
};
#define V(n) virtual void v##n();
#define V8(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7)
struct Key { V8(0) V8(1) V8(2) V8(3) V(40) V(41) V(42) V(43) virtual V3 *v98(); V8(5) V8(6) V(70) V(71) virtual u8 ve4(); u16 p4; u16 x6; };
struct Anim { int x0; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct Obj { char p0[6]; u16 uid; char p8[0x188 - 8]; Anim *skeleton; M44 *bone_matrices; char p190[0x31a - 0x190]; s16 hp; };
struct E { f32 t; u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 rest : 5; Key *key; Obj *obj; char p10[0x28 - 0x10]; M44 m; };
struct Cam { f32 ang; char p4[0x18]; Vec pos; };
struct PL { char p0[0x14]; V3 pos; char p20[0x30]; f32 yaw; };
extern "C" Cam D_803849c8;
extern "C" M44 D_8038d168;
extern "C" f32 D_80360434[];
extern "C" const C4 D_802f60a8[];
extern "C" PL *sda13_m7708;
extern "C" f32 D_804782E0[16];
extern "C" u8 Entity_is_enabled_with_parents(Key *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
static inline M44 *mat(const Obj *o) {
    if (o->skeleton == 0) return &D_8038d168;
    u8 i = o->skeleton->bone_map[6];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return &o->bone_matrices[i];
}
#define NEXT if (++k == 16) { k = 0; h++; }
struct Radar {
    Hd *x0; u32 x4; E e[26]; int xa98; s16 xa9c, xa9e; u8 xaa0; f32 xaa4;
    void clear(int n) {
        e[n].key = 0; e[n].obj = 0; e[n].b7 = 0; e[n].b6 = 0; e[n].b5 = 0;
        u32 k = n * 2 + 0x1f;
        Hd *h = slot(k);
        h->hide(k);
        NEXT
        h->hide(k);
    }
    Hd *slot(u32 &k) { k += x4; u32 q = k >> 4; k -= q * 16; return &x0[q]; }
    void Update();
};
/* the sprite matrices turn in 256 steps to the full circle */
enum { QUARTER_TURN = 0x40 };
void Radar::Update()
{
    f32 s, c, px, pz;
    f32 ms;
    f32 a;
    s = sin(a = D_803849c8.ang);
    c = cos(a);
    int p = rnd((f32)xa98 * s);
    int r = rnd((f32)xa98 * c);
    u8 m = (int)(256.0f * -a / 6.2831855f);
    Hd *h; u32 k = x4 + 0x1a; u32 q = k >> 4; k -= q * 16;
    h = &x0[q];
    h->pos(k, (f32)(xa9c - p), (f32)(xa9e - r)); h->mtx(k, m); h->alpha(k, 0x80);
    NEXT
    h->pos(k, (f32)(xa9c + r), (f32)(xa9e - p)); h->mtx(k, m + QUARTER_TURN); h->alpha(k, 0x80);
    NEXT
    h->pos(k, (f32)(xa9c + p), (f32)(xa9e + r)); h->mtx(k, m + 2 * QUARTER_TURN); h->alpha(k, 0x80);
    NEXT
    h->pos(k, (f32)(xa9c - r), (f32)(xa9e + p)); h->mtx(k, m + 3 * QUARTER_TURN); h->alpha(k, 0x80);
    f32 d = sda13_m7708->yaw - a;
    while (d < 0.0f) d += 6.2831855f;
    while (d >= 6.2831855f) d -= 6.2831855f;
    NEXT
    h->mtx(k, 256.0f * d / 6.2831855f); h->alpha(k, 0x40);
    px = sda13_m7708->pos.x; pz = sda13_m7708->pos.z;
    ms = -s;
    for (u32 i = 0; i < 26; i++) {
        if (!e[i].key) continue;
        if (!Entity_is_enabled_with_parents(e[i].key)) { clear(i); continue; }
        if (e[i].obj) {
            if (e[i].obj->hp == 0) { clear(i); continue; }
            if (e[i].obj->uid != e[i].key->x6) { clear(i); continue; }
            M44 *b = mat(e[i].obj);
            f32 k = My_sqrtf((b->getPos() - D_803849c8.pos).len2()) / 10.0f;
            if (k > 1.0f) k = 1.0f;
            M44 mm;
            mm.rot(c, s, ms, k);
            b = mat(e[i].obj);
            mm.setPos(b->getPos());
            mm.move(0.0f, 0.4f * k + 0.6f, 0.0f);
            e[i].m = mm;
        } else if (e[i].key->ve4()) {
            M44 mm;
            mm.rot(c, s, ms);
            V3 *v = e[i].key->v98();
            mm.m[0][3] = v->x; mm.m[1][3] = v->y; mm.m[2][3] = v->z;
            xaa4 += 3.0f * D_80360434[4];
            while (xaa4 >= 6.2831855f) xaa4 -= 6.2831855f;
            mm.move(0.0f, (f32)sin(wrap(xaa4)), 0.0f);
            e[i].m = mm;
        }
        {
    int n = i;
    k = n * 2 + 0x1f;
    h = slot(k);
    if (!e[n].b5 || !xaa0) {
        h->hide(k);
        NEXT
        h->hide(k);
        continue;
    }
    V3 *v = e[i].key->v98();
    f32 dx = v->x, dz = v->z; dx -= px; dz -= pz;
    f32 d = dx * dx + dz * dz;
    u32 w, ht;
    if (d > (f32)(xa98 * xa98 - 4)) {
        d = (f32)xa98 / My_sqrtf(dx * dx + dz * dz);
        h->icon(k, D_802f60a8[28], w, ht);
        dx *= d; dz *= d;
    } else if (e[i].obj) {
        h->icon(k, D_802f60a8[26], w, ht);
    } else {
        h->icon(k, D_802f60a8[27], w, ht);
    }
    f32 t;
    f32 x = (f32)xa9c + (dx * c - dz * s), y = (f32)xa9e - (dx * s + dz * c);
    h->size(k, w, ht);
    h->pos(k, x, y);
    NEXT
    t = e[n].t;
    if (t > 0.0f) {
        e[n].t = t - 0.1f;
        if (e[n].t <= 0.0f) { h->hide(k); e[n].t = 0.0f; }
        else {
            f32 f = 8.0f * (0.9f + (10.0f - t));
            int sw = rnd(f), sh = rnd(f); h->pos(k, x, y); h->size(k, sw, sh); h->alpha(k, 128.0f * t / 10.0f);
        }
    } else if (t < 0.0f) {
        e[n].t = 0.1f + t;
        if (e[n].t >= 0.0f) { h->hide(k); e[n].t = -10.0f; }
        else {
            f32 f = 8.0f * (0.9f + (10.0f + t));
            int sw = rnd(f), sh = rnd(f); h->pos(k, x, y); h->size(k, sw, sh); h->alpha(k, -128.0f * t / 10.0f);
        }
    }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Obj, AT(Obj, uid, Shared_Character, uid) && AT(Obj, skeleton, Shared_Character, anim.skeleton) && AT(Obj, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(Obj, hp, Shared_Character, health.hp));
SAME_LAYOUT(PL, AT(PL, pos, Shared_Character, pos) && AT(PL, yaw, Shared_Character, yaw));
