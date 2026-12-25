/* 8027ceb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func VaporisedPool_Start_b */
#include "match/ctx.h"
/* clone of 800bafc4 (G2/game) with the larger param block of 8027ceb4 */
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Arr { int n; struct V3 *v; };
struct Arr2 { int pad; struct V3 *v; };
struct Settings { u8 a; u16 b; u16 c; float d; u32 e; u32 e2; float f; u8 g; float k; float l; };    /* the record in the static data, constructor in 800bc724 / 8027d650 */
struct Params { u8 a; u16 b; u16 c; float d; u32 e; u32 e2; float f; u8 g; float k; float l; struct Arr2 *h; struct Arr *i; };
extern struct Settings gP_80454248;
extern struct Arr gA_80479b4c;
struct Ob { char pad[0x38]; void *v38; };
struct Obj { char pad[4]; u16 cap; u16 idx; char pad2[4]; struct Ob **objs; };
extern void VaporisedParticle_Start(struct Ob *, struct V4 *, void *, struct V4 *, struct Params *, void *);
void VaporisedPool_Start_b(struct Obj *o, const struct V4 *pos, void *p3) {
    struct Params prm;
    struct V4 b;
    struct V4 a;
    int n;
    int i;
    float pw, pz, py, px;
    prm.a = gP_80454248.a; prm.b = gP_80454248.b; prm.c = gP_80454248.c; prm.d = gP_80454248.d; prm.e = gP_80454248.e; prm.e2 = gP_80454248.e2; prm.f = gP_80454248.f; prm.g = gP_80454248.g;
    prm.k = gP_80454248.k; prm.l = gP_80454248.l;
    px = pos->x; py = pos->y; pz = pos->z; pw = pos->w;
    prm.h = 0; prm.i = &gA_80479b4c;
    n = prm.i->n;
    i = 0;
    while (n != 0 && o->idx < o->cap) {
        a.x = px; a.y = py; a.z = pz; a.w = pw;
        if (prm.h) { struct V3 *e; float ex, ey, ez; e = &prm.h->v[i]; ey = e->y; ez = e->z; ex = e->x; a.x = px + ex; a.y = py + ey; a.z = pz + ez; }
        { struct V3 *e; e = &prm.i->v[i]; b.x = e->x; b.y = e->y; b.z = e->z; }
        VaporisedParticle_Start(o->objs[o->idx], &a, p3, &b, &prm, o->objs[o->idx]->v38);
        o->idx++;
        n--;
        i++;
    }
}
