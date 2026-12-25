/* 80227d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__13Ent_ANIMATIONFPUc */
//CPP
#include "match/as_ent_classes.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct Lis { virtual void l0(); virtual void l1(); virtual void l2(); virtual void notify(V4 *, int); };
struct M { char p[0xc]; f32 pos_x; char p10[0xc]; f32 pos_y; char p20[0xc]; f32 pos_z; };
struct Q {
    char p0[8]; Lis *sound; u8 sound_wanted; char pd[0x14 - 0xd]; M *matrices; char p18[0x20 - 0x18]; int frame; f32 time;
    char p28[0x54 - 0x28]; u8 visible, playing; char p56[0x64 - 0x56]; f32 pos_x; char p68[0xc]; f32 pos_y; char p78[0xc]; f32 pos_z;
    char p88[0x98 - 0x88]; u8 has_matrix; char p99[0xa4 - 0x99];
};
struct QT { Q *q; Q *Get(int i) { return &q[i]; } };
extern "C" {
extern char D_8038d280[];
extern char D_8035b330[];
void *EntityManager_get_entity_mapped(void *, int);
void Entity_set_enabled(void *, int);
void RigidBody_Finish(Q *, int);
void RigidBody_Pose(Q *);
void RigidBody_Reset(Q *);
void fn_8015f5b0(Lis **);
}
/* the shared class with the member functions of this file */
struct Ent_ANIMATION : Shared_Ent_ANIMATION {
    void A() {
        Q *q = &(*(Q **)D_8038d280)[body];
        RigidBody_Finish(q, 1);
        q->frame = (int)(q->time / 0.1f);
        RigidBody_Pose(q);
    }
    void B() {
        Q *q = &(*(Q **)D_8038d280)[body];
        RigidBody_Reset(q);
        q->visible = 1;
        q->playing = 1;
        fn_8015f5b0(&q->sound);
        q->sound_wanted = 1;
        if (q->sound) {
            V4 v;
            f32 w;
            if (!q->has_matrix) {
                v = V4(q->matrices->pos_x, q->matrices->pos_y, q->matrices->pos_z, w);
            } else {
                v = V4(q->pos_x, q->pos_y, q->pos_z, w);
            }
            q->sound->notify(&v, 0);
        }
    }
    u8 *Load(u8 *m);
};
u8 *Ent_ANIMATION::Load(u8 *m) {
    if (parent_id) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, parent_id), m[0] != 0);
    switch (m[1]) {
    case 0: break;
    case 1: A(); break;
    case 2: B(); break;
    case 3: A(); B(); break;
    }
    return m + 2;
}
