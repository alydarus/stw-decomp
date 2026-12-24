/* 8023d350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DOOR_Think */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct Lis { virtual void l0(); virtual void l1(); virtual void l2(); virtual void notify(V4 *, int); };
struct M { char p[0xc]; f32 xc; char p10[0xc]; f32 x1c; char p20[0xc]; f32 x2c; };
struct Q {
    char p0[8]; Lis *x8; u8 xc; char pd[0x14 - 0xd]; M *x14; char p18[0x54 - 0x18]; u8 x54, x55; char p56[0x64 - 0x56];
    f32 x64; char p68[0xc]; f32 x74; char p78[0xc]; f32 x84; char p88[0x98 - 0x88]; u8 x98; char p99[0xa4 - 0x99];
};
struct D { f32 x0, x4; };
extern "C" {
extern char D_8038d280[];
extern char D_8035b330[];
extern D D_80360434[];
extern f32 sda_m7c30;
extern char sda_m70d8;
void EntityManager_trigger(void *, int, void *);
void RigidBody_Reset(Q *);
void fn_8015f5b0(Lis **);
void CollisionGroups_Disable(void *, int);
void CollisionGroups_Enable(void *, int);
}
struct T {
    char p0[0x44]; int x44; char p48[4]; int x4c; char p50[4]; int x54; char p58[0x98 - 0x58]; int x98; int x9c;
    u8 xa0, xa1, xa2; char pa3; f32 xa4; void *xa8;
    void FireA() {
        EntityManager_trigger(D_8035b330, x44, this);
        Q *q = &(*(Q **)D_8038d280)[x98];
        RigidBody_Reset(q);
        q->x54 = 1;
        q->x55 = 1;
        fn_8015f5b0(&q->x8);
        q->xc = 1;
        if (q->x8) {
            V4 v;
            f32 w;
            if (!q->x98) {
                v = V4(q->x14->xc, q->x14->x1c, q->x14->x2c, w);
            } else {
                v = V4(q->x64, q->x74, q->x84, w);
            }
            q->x8->notify(&v, 0);
        }
        xa1 = 1;
        if (xa0) CollisionGroups_Disable(&sda_m70d8, x54);
        else CollisionGroups_Enable(&sda_m70d8, x54);
    }
    void FireB() {
        EntityManager_trigger(D_8035b330, x4c, this);
        Q *q = &(*(Q **)D_8038d280)[x9c];
        RigidBody_Reset(q);
        q->x54 = 1;
        q->x55 = 1;
        fn_8015f5b0(&q->x8);
        q->xc = 1;
        if (q->x8) {
            V4 v;
            f32 w;
            if (!q->x98) {
                v = V4(q->x14->xc, q->x14->x1c, q->x14->x2c, w);
            } else {
                v = V4(q->x64, q->x74, q->x84, w);
            }
            q->x8->notify(&v, 0);
        }
        xa1 = 1;
        if (xa0) CollisionGroups_Disable(&sda_m70d8, x54);
        else CollisionGroups_Enable(&sda_m70d8, x54);
    }
};
extern "C" void Entity_remove_from_update_list(T *);
extern "C" void Ent_DOOR_Think(T *t) {
    if (t->xa1) return;
    if (t->xa8 && !t->xa0) t->FireA();
    if ((!t->xa8 && t->xa0) || t->xa2) {
        t->xa4 = t->xa4 + D_80360434[0].x4;
        if (t->xa4 >= sda_m7c30) t->FireB();
    }
    if (!t->xa8 && !t->xa0) Entity_remove_from_update_list(t);
}
