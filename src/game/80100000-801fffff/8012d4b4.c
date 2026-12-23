/* 8012d4b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012d4b4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct Y {
    u16 p0[3]; u16 x6; char p8[0x14 - 8]; f32 x14, x18, x1c; char p20[0xc4 - 0x20]; int xc4;
    char pc8[0x254 - 0xc8]; int x254; char p258[0x30c - 0x258]; u8 f80 : 1, f40 : 1, f20 : 1;
    char p30d[0x5fd - 0x30d]; u8 x5fd;
} Y;
typedef struct { char p[0xd0]; u32 xd0; u32 xd4; char pd8[5]; u8 xdd; char pde[0x118 - 0xde]; f32 x118; } P;
typedef struct O {
    char p0[0x28]; P *x28; Y *x2c; char p30[0x44 - 0x30]; Y *x44; u32 x48; f32 x4c; f32 x50;
    char p54[0x64 - 0x54]; f32 x64; char p68[4]; int x6c;
} O;
extern f32 D_80360434[];
extern void fn_8012d744(O *);
extern void fn_8012db84(O *, int);
extern void Stop__5BlockFv(O *);
extern void Reset__5BlockFv(O *);
extern void Update__5BlockFv(O *);
extern u8 attacker_in_front_of(Y *, f32);
static inline void chk(O *o) {
    Y *h = o->x44;
    if (h && o->x48 != h->x6) o->x44 = 0;
}
static inline s8 flag(P *p, u32 m) {
    p->xd4 = m;
    return (p->xd0 & m) ? p->xdd : 0;
}
static inline V4 vsub(Y *a, Y *b) {
    V4 r;
    r.x = a->x14 - b->x14;
    r.y = a->x18 - b->x18;
    r.z = a->x1c - b->x1c;
    return r;
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline f32 sq(double a) { return (f32)a * (f32)a; }
static inline u8 isf(Y *h) {
    u8 r = 0;
    if (h && h->f40) r = 1;
    return r;
}
void fn_8012d4b4(O *o) {
    u8 ok;
    Y *h;
    chk(o);
    if (flag(o->x28, 0x8500c)) fn_8012d744(o);
    if (o->x6c == 3) return;
    switch (o->x6c) {
    case 2:
        if (o->x44) break;
        fn_8012db84(o, 1);
    case 1:
        if (o->x2c->f20) o->x50 = 0.0f;
        if (o->x50 <= D_80360434[0]) {
            Stop__5BlockFv(o);
            if (o->x6c == 2) break;
            return;
        }
        return;
    case 0:
        return;
    }
    if (o->x64 > D_80360434[0] - 0.5f && o->x2c->x5fd) o->x64 = D_80360434[0];
    h = o->x44;
    ok = isf(h);
    if (o->x64 > D_80360434[0] - 0.5f && ok && h->xc4 == 0) {
        Y *a = o->x2c;
        V4 t; V4 v; V4 *pt = &t; V4 *pv = &v;
        set3(pt, a->x14 - h->x14, a->x18 - h->x18, a->x1c - h->x1c);
        pv->x = pt->x; pv->y = pt->y; pv->z = pt->z; pv->w = pt->w;
        if (sq(pv->x) + sq(pv->z) > 16.0f) ok = 0;
        else if (h->x254 == 0x20) {
            if (!attacker_in_front_of(h, 0.0f)) ok = 0;
        }
    }
    if (!(o->x64 > D_80360434[0] - 0.5f) && !ok) {
        if (o->x4c <= 0.0f) {
            Reset__5BlockFv(o);
            Stop__5BlockFv(o);
            return;
        }
        o->x4c = o->x4c - o->x28->x118;
    }
    Update__5BlockFv(o);
}
