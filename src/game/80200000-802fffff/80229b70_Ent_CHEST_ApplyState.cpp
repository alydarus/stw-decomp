/* 80229b70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CHEST_ApplyState */
/* ORIGINAL READS UNSET VALUE: f31 at 80229c8c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct M { f32 m[16]; };
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void set(V4 *, int);
};
struct O {
    char p0[8];
    Obj *x8;
    u8 xc;
    char pd[0x14 - 0xd];
    M *x14;
    char p18[0x54 - 0x18];
    u8 x54, x55;
    char p56[0x64 - 0x56];
    f32 x64;
    char p68[0x74 - 0x68];
    f32 x74;
    char p78[0x84 - 0x78];
    f32 x84;
    char p88[0x98 - 0x88];
    u8 x98;
    char p99[0xa4 - 0x99];
};
struct E0 { char p0[0x65]; u8 x65; };
struct A {
    char p0[0xb0];
    int xb0;
    char pb4[0xd8 - 0xb4];
    int xd8, xdc;
    E0 *xe0;
    int xe4, xe8;
    void *xec, *xf0;
    char pf4[0xfc - 0xf4];
    int xfc;
};
struct Mgr { O *arr; int pad[4]; };
extern "C" Mgr D_8038d280;
extern "C" int sda_m70d8;
extern "C" void Flipbook_Restart(E0 *);
extern "C" void Flipbook_Pause(E0 *);
extern "C" void Flipbook_Advance(E0 *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void RigidBody_Reset(O *);
extern "C" void fn_8015f5b0(Obj **);
extern "C" u8 fn_80066434(A *);
extern "C" void CollisionGroups_DisableRange(int *, int, int);
extern "C" void CollisionGroups_EnableRange(int *, int, int);
static inline void kick(O *o) {
    RigidBody_Reset(o);
    o->x54 = 1;
    o->x55 = 1;
    fn_8015f5b0(&o->x8);
    o->xc = 1;
    if (o->x8) {
        V4 v;
        if (!o->x98) v = V4(o->x14->m[3], o->x14->m[7], o->x14->m[11]);
        else v = V4(o->x64, o->x74, o->x84);
        o->x8->set(&v, 0);
    }
}
extern "C" void Ent_CHEST_ApplyState(A *a) {
    switch (a->xfc) {
    case 0:
    case 1:
    case 5:
        a->xe0->x65 = 1;
        Flipbook_Restart(a->xe0);
        Flipbook_Pause(a->xe0);
        Entity_set_enabled(a->xec, 0);
        if (a->xb0 == 8) Entity_set_enabled(a->xf0, 0);
        break;
    case 2:
        a->xe0->x65 = 0;
        Entity_set_enabled(a->xec, 1);
        kick(&D_8038d280.arr[a->xe4]);
        if (a->xb0 == 8) Entity_set_enabled(a->xf0, 0);
        break;
    case 3:
        Entity_set_enabled(a->xec, 0);
        if (a->xb0 == 8) Entity_set_enabled(a->xf0, 0);
        a->xe0->x65 = 1;
        Flipbook_Restart(a->xe0);
        Flipbook_Pause(a->xe0);
        Flipbook_Advance(a->xe0, 1);
        break;
    case 4:
        a->xe0->x65 = 0;
        Entity_set_enabled(a->xec, 0);
        Entity_set_enabled(a->xf0, 1);
        kick(&D_8038d280.arr[a->xe8]);
        break;
    case 6:
        a->xe0->x65 = 0;
        Entity_set_enabled(a->xec, 0);
        if (a->xb0 == 8) Entity_set_enabled(a->xf0, 0);
        break;
    }
    if (a->xfc == 6 || !fn_80066434(a)) CollisionGroups_DisableRange(&sda_m70d8, a->xd8, a->xdc);
    else CollisionGroups_EnableRange(&sda_m70d8, a->xd8, a->xdc);
}
