/* 800bafc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func DustEffects_StartRestoreFromStone */
#include "match/ctx.h"
// variant 0: struct Params prm;     struct 
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Arr { int n; struct V3 *v; };
struct Arr2 { int pad; struct V3 *v; };
struct Settings { u8 a; u16 b; u16 c; float d; u32 e; float f; u8 g; };    /* the record in the static data, constructor in 800bc724 / 8027d650 */
struct Params { u8 a; u16 b; u16 c; float d; u32 e; float f; u8 g; struct Arr2 *h; struct Arr *i; };
extern struct Settings gP_8038cd48;
extern struct Arr gA_80478ab0; extern struct Arr2 gB_80478ab8;
struct Sub { int w[4]; };
struct Obj { char pad[4]; u16 cap; u16 idx; char pad2[4]; void **objs; struct Sub sub; };
extern void DustParticle_Init(void *, struct V4 *, struct V4 *, struct Params *, struct Sub *);
void DustEffects_StartRestoreFromStone(struct Obj *o, const struct V4 *pos) {
    struct Params prm;
    struct V4 b;
    struct V4 a;
    int n;
    int i;
    float pw, pz, py, px;
    prm.a = gP_8038cd48.a; prm.b = gP_8038cd48.b; prm.c = gP_8038cd48.c; prm.d = gP_8038cd48.d; prm.e = gP_8038cd48.e; prm.f = gP_8038cd48.f; prm.g = gP_8038cd48.g;
    px = pos->x; py = pos->y; pz = pos->z; pw = pos->w;
    prm.h = &gB_80478ab8; prm.i = &gA_80478ab0;
    n = prm.i->n;
    i = 0;
    while (n != 0 && o->idx < o->cap) {
        a.x = px; a.y = py; a.z = pz; a.w = pw;
        if (prm.h) { struct V3 *e; float ex, ey, ez; e = &prm.h->v[i]; ey = e->y; ez = e->z; ex = e->x; a.x = px + ex; a.y = py + ey; a.z = pz + ez; }
        { struct V3 *e; e = &prm.i->v[i]; b.x = e->x; b.y = e->y; b.z = e->z; }
        DustParticle_Init(o->objs[o->idx], &a, &b, &prm, &o->sub);
        o->idx++;
        n--;
        i++;
    }
}

