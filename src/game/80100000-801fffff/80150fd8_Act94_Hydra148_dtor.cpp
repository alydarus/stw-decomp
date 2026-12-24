/* Act94_Hydra148_dtor @ 80150fd8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a74. The constructor 0x8014f238 installs that vtable and stores the activity id 0x94 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32; typedef signed char s8;
struct BA { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct A { char p0[0xc4]; int xc4; char pc8[0x233 - 0xc8]; BA b233; char p234[2]; BA b236; char p237[0x348 - 0x237]; int x348; };
struct X { char p0[6]; u16 x6; char p8[0x24c - 8]; BA b24c; BA b24d; };
struct XB { char p0[0x235]; BA b235; };
struct C { char p0[0x54]; BA b54; char p55[0x3d4 - 0x55]; void *x3d4; };
struct D { char p0[0x254]; int x254; };
struct G { char p0[0xcc]; V4 xcc[15]; V4 x1bc; float x1cc[8]; float x1ec[8]; char p20c[0x2ec - 0x20c]; D *x2ec[8]; C *x30c[8]; };
struct O { BA b0; char p1[3]; A *x4; char p8[4]; void *xc; char p10[0x20 - 0x10]; X *x20; u32 x24; int x28; char p2c[0x38 - 0x2c]; s8 x38; char p39[3]; H h; };
extern "C" G *fn_80155e18(void);
extern "C" void FxHandle_stop(H *);
extern "C" void *ScaleDamageForDifficulty(X *, A *, int);
extern "C" void Character_ApplyDamage(void *, void *, A *, int);
extern "C" void fn_80020e54(void *, A *, V3 *, int);
extern "C" void fn_8014abe8(G *);
extern "C" void __dt__8ActivityFv(O *, int);
extern "C" char D_80323a74[];
extern "C" V4 D_803a8a1c;
extern "C" void *sda_m7708;
extern "C" float sda_m7e24;
extern "C" float sda_m7e28;
static inline bool special(A *a) {
    bool r = false;
    if (a->xc4 == 0x43 || a->xc4 == 0x27) r = true;
    return r;
}
extern "C" O *Act94_Hydra148_dtor(O *o) {
    if (o) {
        o->xc = D_80323a74;
        if (o->h.valid()) FxHandle_stop(&o->h);
        o->x4->b233.b6 = 1;
        o->b0.b2 = 1;
        o->b0.b1 = 1;
        if (o->x20 && o->x24 != o->x20->x6) o->x20 = 0;
        {
            s8 i = o->x38;
            G *g = fn_80155e18();
            C *c = (&g->x30c[0])[i];
            c->b54.b2 = 1;
            c->b54.b3 = 1;
            c->b54.b4 = 0;
            c->b54.b5 = 0;
        }
        {
            s8 i = o->x38;
            G *g = fn_80155e18();
            if (i < 7) {
                g->xcc[i].x = D_803a8a1c.x;
                g->xcc[i].y = D_803a8a1c.y;
                g->xcc[i].z = D_803a8a1c.z;
                g->xcc[i].w = D_803a8a1c.w;
                g->x1cc[i] = sda_m7e24;
                g->x1ec[i] = sda_m7e28;
            } else {
                g->xcc[i].x = g->x1bc.x;
                g->xcc[i].y = g->x1bc.y;
                g->xcc[i].z = g->x1bc.z;
                g->xcc[i].w = g->x1bc.w;
                g->x1cc[i] = 2.0f;
                g->x1ec[i] = 100.0f;
            }
        }
        {
            void *p = sda_m7708;
            G *g = fn_80155e18();
            s8 i;
            for (i = 0; i < 7; i++) {
                G *h = (G *)((char *)g + i * 4);
                if (h->x2ec[0]->x254 == 0x94) h->x30c[0]->x3d4 = sda_m7708;
                else h->x30c[0]->x3d4 = p;
            }
        }
        o->x4->b236.b2 = 0;
        if (o->x28 == 6 && o->x20) {
            int n;
            A *a;
            V3 v;
            X *x = o->x20;
            x->b24c.b1 = 1;
            x->b24c.b4 = 1;
            x->b24d.b3 = 1;
            n = 0x1e;
            a = o->x4;
            if (special(a)) n = 0x32;
            Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->x20, a, n), a, 0);
            v.x = 0.0f;
            v.y = 7.0f;
            v.z = 18.0f;
            if (o->x4->xc4 == 0x43) v.z = 25.0f;
            if (!o->x4->b233.b1) ((XB *)o->x20)->b235.b7 = 0;
            else ((XB *)o->x20)->b235.b7 = 1;
            fn_80020e54((char *)o->x20 + 0x24c, o->x4, &v, 0);
        }
        o->x4->x348 = 0;
        if (special(o->x4)) fn_8014abe8(fn_80155e18());
        __dt__8ActivityFv(o, 0);
    }
    return o;
}
