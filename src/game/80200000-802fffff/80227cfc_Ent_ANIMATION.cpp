/* Ent_ANIMATION @ 80227cfc .. 8022844f  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   The functions of the class as in its source file: the static initialiser of the shared header constants and the table entry of the second base
   class (80228440: this - 0x14, on to 80227cfc) stand after them in the DOL. Class table 8033a2f8.
   Where a clip is started (BodyClip::Play) the original uses a value that nothing has set (data/unset_reads.tsv): f31 at 80227e54, 802280c4 and 802281d0, a fourth component left out. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
#include "include/shared/body_clip.h"
#include "include/shared/header_statics.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityManager;
extern "C" {
extern EntityManager D_8035b330;
void Entity_trigger_target_with_sender(EntityInterface *, EntityInterface *by);
EntityInterface *EntityManager_get_entity_mapped(EntityManager *, u32 id);
void Entity_set_enabled(EntityInterface *, int);
u8 Entity_is_enabled_with_parents(EntityInterface *);
s8 RigidBody_GetSaveState(RigidBody *);
}

struct Part_8033a418 { virtual void OnAnimationFinished() = 0; };
struct Ent_ANIMATION : EntityInterface, Part_8033a418 {
    f32 pos[4];                     /* 0x18 */
    f32 yaw;
    int model;                      /* 0x2c */
    const char *clip;
    u8 back_and_forth;              /* 0x34 */
    u8 placed;
    u32 parent_id;                  /* 0x38 */
    int body;                       /* 0x3c index into the RigidBodies */
    virtual void OnAnimationFinished();
    virtual void Trigger(EntityInterface *);
    virtual void OnMasterEnable();
    virtual void OnMasterDisable();
    virtual void reset(int);
    virtual void minus(int);
    virtual ~Ent_ANIMATION();
    virtual u8 *Load(u8 *);
    virtual u8 *Save(u8 *, int *);
};

void Ent_ANIMATION::OnAnimationFinished() { Entity_trigger_target_with_sender(this, this); }

u8 *Ent_ANIMATION::Load(u8 *from) {
    if (parent_id) Entity_set_enabled(EntityManager_get_entity_mapped(&D_8035b330, parent_id), from[0] != 0);
    switch (from[1]) {
    case 0:
        break;
    case 1:
        BodyClipAt(body)->End(1);
        break;
    case 2:
        BodyClipAt(body)->Play();
        break;
    case 3:
        BodyClipAt(body)->End(1);
        BodyClipAt(body)->Play();
        break;
    }
    return from + 2;
}

u8 *Ent_ANIMATION::Save(u8 *to, int *room) {
    s8 parent_on = 0;
    *room -= 2;
    if (parent_id && Entity_is_enabled_with_parents(EntityManager_get_entity_mapped(&D_8035b330, parent_id))) parent_on = 1;
    to[0] = parent_on;
    to[1] = RigidBody_GetSaveState(&D_8038d280.bodies[body]);
    return to + 2;
}

void Ent_ANIMATION::Trigger(EntityInterface *) { BodyClipAt(body)->Play(); }

void Ent_ANIMATION::OnMasterEnable() {}

void Ent_ANIMATION::OnMasterDisable() {}

void Ent_ANIMATION::reset(int) {
    RigidBody_Reset(BodyClipAt(body));
    BodyClipAt(body)->Play();
}

void Ent_ANIMATION::minus(int) { BodyClipAt(body)->End(0); }

Ent_ANIMATION::~Ent_ANIMATION() {}
