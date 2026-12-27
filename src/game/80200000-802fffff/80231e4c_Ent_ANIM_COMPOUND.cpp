/* Ent_ANIM_COMPOUND @ 80231e4c .. 80232a6b  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   A thing that a trigger moves to its other place and back; the set-up 802319e8 and the functions before 80231e4c are in files of their own.
   As in its source file the static initialiser of the shared header constants and the table entry of the second base class (80232a64: this - 0x14,
   on to 80231f60) stand last. Class table 8033be60.
   Where a clip is started (BodyClip::Play) the original uses a value that nothing has set (data/unset_reads.tsv): f31 at 80232508, a fourth component left out. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
#define Ent_ANIM_COMPOUND Shared_Ent_ANIM_COMPOUND
#include "match/ent_anim_compound.h"
#undef Ent_ANIM_COMPOUND
#include "include/shared/body_clip.h"
#include "include/shared/header_statics.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityManager;
extern "C" {
extern EntityManager D_8035b330;
extern char sda13_m70d8;    /* collision groups */
void Entity_set_enabled(EntityInterface *, int);
void Entity_trigger_target_as_self(EntityInterface *);
void EntityManager_trigger(EntityManager *, u32 id, EntityInterface *by);
void CollisionGroups_Enable(void *, int);
void CollisionGroups_Disable(void *, int);
}

/* one byte for each collision group */
struct ByteArray {
    u8 *data;
    int count;
    void Clear();
    ~ByteArray() { Clear(); }
};
struct OwnedSound {
    virtual ~OwnedSound();
};
struct Part_8033bf80 { virtual void OnAnimationFinished() = 0; };
/* state: 0 at the start, 1 on the way, 2 at the end, 3 on the way back */
struct Ent_ANIM_COMPOUND : EntityInterface, Part_8033bf80 {
    AnimCompoundSetup setup;        /* 0x18 */
    u8 has_forward;                 /* 0x64 */
    int forward_body;
    u8 has_back;                    /* 0x6c */
    int back_body;
    int first_group;                /* 0x74 */
    u32 group_count;
    EntityInterface *start_part, *end_part, *forward_part, *back_part;    /* 0x7c */
    u32 back_target;                /* 0x8c */
    u8 placed;
    int part_mode;                  /* 0x94 */
    u8 state;
    ByteArray start_on;             /* 0x9c which groups are on at the start */
    ByteArray now_on;               /* 0xa4 */
    OwnedSound *sound;              /* 0xac */
    virtual u8 *Load(u8 *);
    virtual u8 *Save(u8 *, int *);
    virtual void OnAnimationFinished();
    virtual void Start();
    virtual void Trigger(EntityInterface *);
    virtual void OnMasterEnable();
    virtual void OnMasterDisable();
    virtual void reset(int);
    virtual void minus(int);
    virtual ~Ent_ANIM_COMPOUND();
};
extern "C" {
void Ent_ANIM_COMPOUND_UpdateParts(Ent_ANIM_COMPOUND *);
void Ent_ANIM_COMPOUND_UpdateCollision(Ent_ANIM_COMPOUND *);
void Ent_ANIM_COMPOUND_RestoreCollision(Ent_ANIM_COMPOUND *);
void Ent_ANIM_COMPOUND_InvertCollision(Ent_ANIM_COMPOUND *);
}

u8 *Ent_ANIM_COMPOUND::Load(u8 *from) {
    state = from[0];
    if (state == 2 && has_forward) BodyClipAt(forward_body)->End(0);
    Ent_ANIM_COMPOUND_UpdateParts(this);
    Ent_ANIM_COMPOUND_UpdateCollision(this);
    return from + 1;
}

/* a thing on its way is saved as if it had arrived; *room is the space left in the buffer */
u8 *Ent_ANIM_COMPOUND::Save(u8 *to, int *room) {
    *room -= 1;
    switch (state) {
    case 0:
        *to = 0;
        break;
    case 1:
        *to = 2;
        break;
    case 2:
        *to = 2;
        break;
    case 3:
        *to = 0;
        break;
    }
    return to + 1;
}

void Ent_ANIM_COMPOUND::OnAnimationFinished() {
    switch (state) {
    case 1:
        state++;
        Entity_trigger_target_as_self(this);
        if (has_back) RigidBody_Reset(&D_8038d280.bodies[back_body]);
        break;
    case 3:
        state = 0;
        if (back_target) EntityManager_trigger(&D_8035b330, back_target, this);
        if (has_forward) RigidBody_Reset(&D_8038d280.bodies[forward_body]);
        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(this);
    Ent_ANIM_COMPOUND_UpdateCollision(this);
}

/* shows the part that belongs to the state */
void Ent_ANIM_COMPOUND_UpdateParts(Ent_ANIM_COMPOUND *t) {
    switch (t->state) {
    case 0:
        switch (t->part_mode) {
        case 1:
        case 3:
            if (t->has_forward) {
                Entity_set_enabled(t->forward_part, 1);
                Entity_set_enabled(t->back_part, 0);
            }
            Entity_set_enabled(t->start_part, 1);
            Entity_set_enabled(t->end_part, 0);
            break;
        default:
            Entity_set_enabled(t->forward_part, 0);
            Entity_set_enabled(t->back_part, 0);
            Entity_set_enabled(t->start_part, 1);
            Entity_set_enabled(t->end_part, 0);
            break;
        }
        break;
    case 1:
        Entity_set_enabled(t->forward_part, 1);
        Entity_set_enabled(t->back_part, 0);
        Entity_set_enabled(t->start_part, 0);
        Entity_set_enabled(t->end_part, 0);
        break;
    case 2:
        switch (t->part_mode) {
        case 2:
        case 3:
            if (t->has_back) {
                Entity_set_enabled(t->forward_part, 0);
                Entity_set_enabled(t->back_part, 1);
            }
            Entity_set_enabled(t->start_part, 0);
            Entity_set_enabled(t->end_part, 1);
            break;
        default:
            Entity_set_enabled(t->forward_part, 0);
            Entity_set_enabled(t->back_part, 0);
            Entity_set_enabled(t->start_part, 0);
            Entity_set_enabled(t->end_part, 1);
            break;
        }
        break;
    case 3:
        Entity_set_enabled(t->forward_part, 0);
        Entity_set_enabled(t->back_part, 1);
        Entity_set_enabled(t->start_part, 0);
        Entity_set_enabled(t->end_part, 0);
        break;
    }
}

void Ent_ANIM_COMPOUND_UpdateCollision(Ent_ANIM_COMPOUND *t) {
    switch (t->state) {
    case 0:
        Ent_ANIM_COMPOUND_RestoreCollision(t);
        return;
    case 1:
        if (t->setup.collision_mode == 0) {
            Ent_ANIM_COMPOUND_InvertCollision(t);
            return;
        }
        Ent_ANIM_COMPOUND_RestoreCollision(t);
        return;
    case 2:
        Ent_ANIM_COMPOUND_InvertCollision(t);
        return;
    case 3:
        if (t->setup.collision_mode == 0) {
            Ent_ANIM_COMPOUND_RestoreCollision(t);
            return;
        }
        Ent_ANIM_COMPOUND_InvertCollision(t);
        return;
    }
}

/* every group as it is at the start */
void Ent_ANIM_COMPOUND_RestoreCollision(Ent_ANIM_COMPOUND *t) {
    u32 i;
    for (i = 0; i < t->group_count; i++) {
        t->now_on.data[i] = t->start_on.data[i];
        if (t->start_on.data[i]) CollisionGroups_Enable(&sda13_m70d8, t->first_group + i);
        else CollisionGroups_Disable(&sda13_m70d8, t->first_group + i);
    }
}

/* every group the other way round than at the start */
void Ent_ANIM_COMPOUND_InvertCollision(Ent_ANIM_COMPOUND *t) {
    u32 i;
    for (i = 0; i < t->group_count; i++) {
        t->now_on.data[i] = t->start_on.data[i];
        if (t->start_on.data[i]) CollisionGroups_Disable(&sda13_m70d8, t->first_group + i);
        else CollisionGroups_Enable(&sda13_m70d8, t->first_group + i);
    }
}

void Ent_ANIM_COMPOUND::Start() {
    state = 0;
    Ent_ANIM_COMPOUND_UpdateParts(this);
    Ent_ANIM_COMPOUND_UpdateCollision(this);
    if (has_forward) RigidBody_Reset(&D_8038d280.bodies[forward_body]);
    if (has_back) RigidBody_Reset(&D_8038d280.bodies[back_body]);
}

void Ent_ANIM_COMPOUND::Trigger(EntityInterface *) {
    switch (state) {
    case 0:
        state++;
        if (has_forward) {
            BodyClipAt(forward_body)->Play();
        } else {
            SoundHook_OnObjectSound_stub((BodySound **)&sound);
            if (sound) ((BodySound *)sound)->StartAt((BodyPlace *)&setup.pos, 0);
            OnAnimationFinished();
        }
        break;
    case 2:
        state++;
        if (has_back) {
            BodyClipAt(back_body)->Play();
        } else {
            OnAnimationFinished();
        }
        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(this);
    Ent_ANIM_COMPOUND_UpdateCollision(this);
}

void Ent_ANIM_COMPOUND::OnMasterEnable() { Ent_ANIM_COMPOUND_UpdateCollision(this); }

static inline void SwitchGroups(Ent_ANIM_COMPOUND *t, int on) {
    for (u32 i = 0; i < t->group_count; i++) {
        t->now_on.data[i] = on;
        CollisionGroups_Disable(&sda13_m70d8, t->first_group + i);
    }
}
void Ent_ANIM_COMPOUND::OnMasterDisable() { SwitchGroups(this, 0); }

void Ent_ANIM_COMPOUND::reset(int) { Start(); }

/* at once to the other place */
void Ent_ANIM_COMPOUND::minus(int) {
    switch (state) {
    case 0:
        state = 1;
        if (has_forward) BodyClipAt(forward_body)->End(0);
    case 1:
        if (has_forward) BodyClipAt(forward_body)->End(0);
        state = 2;
        break;
    case 3:
        Ent_ANIM_COMPOUND_UpdateParts(this);
        state = 2;
        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(this);
    Ent_ANIM_COMPOUND_UpdateCollision(this);
}

Ent_ANIM_COMPOUND::~Ent_ANIM_COMPOUND() {
    if (sound) {
        delete sound;
        sound = 0;
    }
}
