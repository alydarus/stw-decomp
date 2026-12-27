/* 8023d350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DOOR_Think */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct Lis { virtual void l0(); virtual void l1(); virtual void l2(); virtual void notify(V4 *, int); };
struct M { char p[0xc]; f32 pos_x; char p10[0xc]; f32 pos_y; char p20[0xc]; f32 pos_z; };
struct Q {
    char p0[8]; Lis *sound; u8 sound_wanted; char pd[0x14 - 0xd]; M *matrices; char p18[0x54 - 0x18]; u8 visible, playing; char p56[0x64 - 0x56];
    f32 pos_x; char p68[0xc]; f32 pos_y; char p78[0xc]; f32 pos_z; char p88[0x98 - 0x88]; u8 has_matrix; char p99[0xa4 - 0x99];
};
struct D { f32 x0, x4; };
extern "C" {
extern char D_8038d280[];
extern char D_8035b330[];
extern D D_80360434[];
f32 sda_m7c30 = 2.0f;
extern char sda_m70d8;
void EntityManager_trigger(void *, int, void *);
void RigidBody_Reset(Q *);
void SoundHook_OnObjectSound_stub(Lis **);
void CollisionGroups_Disable(void *, int);
void CollisionGroups_Enable(void *, int);
}
struct T {
    char p0[0x44]; int x44; char p48[4]; int x4c; char p50[4]; int group; char p58[0x98 - 0x58]; int open_body; int close_body;
    u8 open, busy, close_now; char pa3; f32 open_time; void *occupants;
    void FireA() {
        EntityManager_trigger(D_8035b330, x44, this);
        Q *q = &(*(Q **)D_8038d280)[open_body];
        RigidBody_Reset(q);
        q->visible = 1;
        q->playing = 1;
        SoundHook_OnObjectSound_stub(&q->sound);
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
        busy = 1;
        if (open) CollisionGroups_Disable(&sda_m70d8, group);
        else CollisionGroups_Enable(&sda_m70d8, group);
    }
    void FireB() {
        EntityManager_trigger(D_8035b330, x4c, this);
        Q *q = &(*(Q **)D_8038d280)[close_body];
        RigidBody_Reset(q);
        q->visible = 1;
        q->playing = 1;
        SoundHook_OnObjectSound_stub(&q->sound);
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
        busy = 1;
        if (open) CollisionGroups_Disable(&sda_m70d8, group);
        else CollisionGroups_Enable(&sda_m70d8, group);
    }
};
extern "C" void Entity_remove_from_update_list(T *);
extern "C" void Think__8Ent_DOORFv(T *t) {
    if (t->busy) return;
    if (t->occupants && !t->open) t->FireA();
    if ((!t->occupants && t->open) || t->close_now) {
        t->open_time = t->open_time + D_80360434[0].x4;
        if (t->open_time >= sda_m7c30) t->FireB();
    }
    if (!t->occupants && !t->open) Entity_remove_from_update_list(t);
}
