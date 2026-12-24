/* 80227d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__13Ent_ANIMATIONFPUc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct Lis { virtual void l0(); virtual void l1(); virtual void l2(); virtual void notify(V4 *, int); };
struct M { char p[0xc]; f32 xc; char p10[0xc]; f32 x1c; char p20[0xc]; f32 x2c; };
struct Q {
    char p0[8]; Lis *x8; u8 xc; char pd[0x14 - 0xd]; M *x14; char p18[0x20 - 0x18]; int x20; f32 x24;
    char p28[0x54 - 0x28]; u8 x54, x55; char p56[0x64 - 0x56]; f32 x64; char p68[0xc]; f32 x74; char p78[0xc]; f32 x84;
    char p88[0x98 - 0x88]; u8 x98; char p99[0xa4 - 0x99];
};
struct QT { Q *q; Q *Get(int i) { return &q[i]; } };
extern "C" {
extern char D_8038d280[];
extern char D_8035b330[];
void *EntityManager_get_entity_mapped(void *, void *);
void Entity_set_enabled(void *, u8);
void RigidBody_Finish(Q *, int);
void RigidBody_Pose(Q *);
void RigidBody_Reset(Q *);
void fn_8015f5b0(Lis **);
}
struct Ent_ANIMATION {
    char p0[0x38]; void *x38; int x3c;
    void A() {
        Q *q = &(*(Q **)D_8038d280)[x3c];
        RigidBody_Finish(q, 1);
        q->x20 = (int)(q->x24 / 0.1f);
        RigidBody_Pose(q);
    }
    void B() {
        Q *q = &(*(Q **)D_8038d280)[x3c];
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
    }
    u8 *Load(u8 *m);
};
u8 *Ent_ANIMATION::Load(u8 *m) {
    if (x38) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, x38), m[0] != 0);
    switch (m[1]) {
    case 0: break;
    case 1: A(); break;
    case 2: B(); break;
    case 3: A(); B(); break;
    }
    return m + 2;
}
