/* 80229b70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CHEST_ApplyState */
/* ORIGINAL READS UNSET VALUE: f31 at 80229c8c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "match/ent_chest.h"
struct Flipbook { char p0[0x65]; u8 active; };    /* MasterFlipbook, the matrix ends before */
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void set(V4 *, int);
};
extern "C" RigidBodies D_8038d280;
extern "C" int sda_m70d8;
extern "C" void Flipbook_Restart(Flipbook *);
extern "C" void Flipbook_Pause(Flipbook *);
extern "C" void Flipbook_Advance(Flipbook *, int);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void RigidBody_Reset(RigidBody *);
extern "C" void SoundHook_OnObjectSound_stub(Obj **);
extern "C" u8 Entity_is_enabled_with_parents(Ent_CHEST *);
extern "C" void CollisionGroups_DisableRange(int *, int, int);
extern "C" void CollisionGroups_EnableRange(int *, int, int);
static inline void kick(RigidBody *o) {
    RigidBody_Reset(o);
    o->visible = 1;
    o->playing = 1;
    SoundHook_OnObjectSound_stub((Obj **)&o->sound);
    o->sound_wanted = 1;
    if (o->sound) {
        V4 v;
        if (!o->has_matrix) v = V4(o->matrices->m[0][3], o->matrices->m[1][3], o->matrices->m[2][3]);
        else v = V4(o->matrix.m[0][3], o->matrix.m[1][3], o->matrix.m[2][3]);
        ((Obj *)o->sound)->set(&v, 0);
    }
}
extern "C" void Ent_CHEST_ApplyState(Ent_CHEST *a) {
    switch (a->state) {
    case 0:
    case 1:
    case 5:
        a->closed_model->active = 1;
        Flipbook_Restart(a->closed_model);
        Flipbook_Pause(a->closed_model);
        Entity_set_enabled(a->opening_entity, 0);
        if (a->setup.kind == 8) Entity_set_enabled(a->closing_entity, 0);
        break;
    case 2:
        a->closed_model->active = 0;
        Entity_set_enabled(a->opening_entity, 1);
        kick(&D_8038d280.bodies[a->opening_body]);
        if (a->setup.kind == 8) Entity_set_enabled(a->closing_entity, 0);
        break;
    case 3:
        Entity_set_enabled(a->opening_entity, 0);
        if (a->setup.kind == 8) Entity_set_enabled(a->closing_entity, 0);
        a->closed_model->active = 1;
        Flipbook_Restart(a->closed_model);
        Flipbook_Pause(a->closed_model);
        Flipbook_Advance(a->closed_model, 1);
        break;
    case 4:
        a->closed_model->active = 0;
        Entity_set_enabled(a->opening_entity, 0);
        Entity_set_enabled(a->closing_entity, 1);
        kick(&D_8038d280.bodies[a->closing_body]);
        break;
    case 6:
        a->closed_model->active = 0;
        Entity_set_enabled(a->opening_entity, 0);
        if (a->setup.kind == 8) Entity_set_enabled(a->closing_entity, 0);
        break;
    }
    if (a->state == 6 || !Entity_is_enabled_with_parents(a)) CollisionGroups_DisableRange(&sda_m70d8, a->setup.first_group, a->setup.group_count);
    else CollisionGroups_EnableRange(&sda_m70d8, a->setup.first_group, a->setup.group_count);
}
