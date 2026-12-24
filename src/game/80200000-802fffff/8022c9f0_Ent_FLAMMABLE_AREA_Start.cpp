/* 8022c9f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_Start */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct M44 { float m[4][4]; };
struct H {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v14(V4 *, int);
    virtual void d4();
    virtual void v1c();
    virtual bool v20();
};
struct E {
    char p0[8];
    H *x8;
    u8 xc;
    char pd[0x14 - 0xd];
    M44 *x14;
    char p18[0x54 - 0x18];
    u8 x54;
    u8 x55;
    char p56[0x64 - 0x56];
    float x64;
    char p68[0x74 - 0x68];
    float x74;
    char p78[0x84 - 0x78];
    float x84;
    char p88[0x98 - 0x88];
    u8 x98;
    char p99[0xa4 - 0x99];
};
struct Vec { E *arr; int n; int cap; };
struct O {
    char p0[0x58];
    int x58;
    int x5c;
    int x60;
    char p64[0x74 - 0x64];
    int x74;
    int x78;
    u8 x7c;
    char p7d[0x80 - 0x7d];
    int x80;
    u8 x84;
};
extern "C" Vec D_8038d280;
extern "C" char D_8035b330[];
extern "C" void *EntityManager_get_entity_mapped(void *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" u8 fn_80066434(O *);
extern "C" void RigidBody_Reset(E *);
extern "C" void fn_8015f5b0(H **);
static inline E *ent(Vec *v, int i) { return &v->arr[i]; }
static inline void set4(V4 *v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
extern "C" void Ent_FLAMMABLE_AREA_Start(O *o);
void Ent_FLAMMABLE_AREA_Start(O *o) {
    float w;
    o->x78 = -1;
    o->x74 = -1;
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->x58), 0);
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->x5c), 0);
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, o->x60), 0);
    o->x7c = 1;
    if (o->x84) {
        if (fn_80066434(o)) {
            E *e = ent(&D_8038d280, o->x80);
            RigidBody_Reset(e);
            e->x54 = 1;
            e->x55 = 1;
            fn_8015f5b0(&e->x8);
            e->xc = 1;
            if (e->x8) {
                V4 v;
                if (!e->x98) set4(&v, e->x14->m[0][3], e->x14->m[1][3], e->x14->m[2][3], w);
                else set4(&v, e->x64, e->x74, e->x84, w);
                e->x8->v14(&v, 0);
            }
            RigidBody_Reset(ent(&D_8038d280, o->x80));
        } else {
            E *e = ent(&D_8038d280, o->x80);
            e->x54 = 0;
            e->x55 = 0;
            if (e->x8 && e->x8->v20()) e->x8->v1c();
        }
    }
}
