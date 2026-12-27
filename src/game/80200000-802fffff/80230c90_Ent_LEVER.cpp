/* Ent_LEVER @ 80230c90 .. 8023161f  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   The rest of the class (before 80230c90) is in files of its own. As in its source file the static initialiser of the shared header constants, the
   table entries of the second base classes (802315f8 .. 8023161f: this - 0x20 and - 0x24) stand last. Class table 8033bbdc.
   Where a clip is started (BodyClip::Play) the original uses a value that nothing has set (data/unset_reads.tsv): f31 at 80230f60 and 802310b0, a fourth component left out. */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"
#include "include/shared/body_clip.h"
#include "include/shared/header_statics.h"

struct Character;
/* what a character is doing (vtable 0x80311d24) */
struct Order : EntityInterface {
    char p14[0x20 - 0x14];
    Character *owner;
};
struct PlayerProgress;
struct Character : EntityInterface {
    char p14[0xbc - 0x14];
    PlayerProgress *progress;
    int xc0;
    int type;                       /* 0xc4 */
};
struct EntityManager {
    char p0[0x40];
    f32 time;
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(EntityInterface *);       /* it and its parents are enabled */
u8 Entity_is_enabled_with_parents(EntityInterface *);
void Entity_trigger_target_with_sender(EntityInterface *, EntityInterface *by);
void Entity_remove_from_update_list(EntityInterface *);
void Entity_add_to_update_list(EntityInterface *);           /* puts it into the list of active ones */
void EntityManager_trigger(EntityManager *, int id, EntityInterface *by);
void Character_SetOrder(Character *, Order *, u8);
void PlayerProgress_UseKey(PlayerProgress *);
u8 PlayerProgress_GetKeys(PlayerProgress *);
}

struct Part_8033bd08 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033bd20 { virtual void OnAnimationFinished() = 0; };
struct Ent_LEVER : UpdateListEntity, Part_8033bd08, Part_8033bd20 {
    Order *order;                   /* 0x28 */
    EntityInterface *user;
    char p30[0x38 - 0x30];
    BodyPlace position;             /* 0x38 */
    char p48[0x58 - 0x48];
    int user_kind;                  /* 0x58 1 needs a key, 2 character type 14 */
    int pull_target;                /* 0x5c entity that is triggered while the lever is free */
    int once;                       /* 0x60 1: can only be used once */
    char p64[4];
    u8 starts_locked;               /* 0x68 */
    char p69[0x78 - 0x69];
    int body;                       /* 0x78 */
    u8 pulled, busy;
    u32 uses;                       /* 0x80 */
    int lock_body;
    u8 locked;                      /* 0x88 */
    f32 pull_time;
    BodySound *sound;               /* 0x90 */
    virtual void Start();
    virtual void OnAnimationFinished();
    virtual void OnActionImpact();
    virtual f32 GetActionReach();               /* 80231628 */
    virtual void OnActionStarted();
    virtual void OnActionAborted();
    virtual void Trigger(EntityInterface *);
    virtual void minus(int);
    virtual ~Ent_LEVER();                       /* 80230890 */
    virtual void vm34();
    virtual u8 *Load(u8 *);
    virtual u8 *Save(u8 *, int *);
    virtual V *GetPosition();                   /* 80231620 */
    virtual u8 CanUse(void *);
    virtual void Think();
};
extern "C" void Ent_LEVER_OnPulled_stub(Ent_LEVER *);

void Ent_LEVER::Start() {
    user = 0;
    order->owner = 0;
    uses = 0;
    busy = 0;
    locked = starts_locked;
}

void Ent_LEVER::vm34() {}

void Ent_LEVER::Trigger(EntityInterface *by) {
    if (Entity_is_enabled(this) && !busy && !(once == 1 && uses)) {
        if (by) {
            SoundHook_OnObjectSound_stub(&sound);
            if (sound) sound->StartAt(&position, 0);
            order->ResetState();
            Character *c = (Character *)by->GetCharacter();
            if (c) {
                order->ResetState();
                order->owner = c;
                Character_SetOrder(c, order, 1);
            } else {
                Ent_LEVER_OnPulled_stub(this);
                pulled = 1;
            }
        }
        user = by;
        if (!locked) EntityManager_trigger(&D_8035b330, pull_target, by);
    }
}

void Ent_LEVER::minus(int) {
    if (once == 1) {
        uses = 1;
        BodyClipAt(body)->End(0);
    }
    if (user_kind == 1 || user_kind == 2) {
        locked = 0;
        BodyClipAt(lock_body)->End(0);
    }
}

extern "C" void Ent_LEVER_OnPulled_stub(Ent_LEVER *) {}

void Ent_LEVER::OnActionStarted() {
    if (!locked) {
        BodyClipAt(body)->Play();
        pulled = 0;
        busy = 1;
    }
}

void Ent_LEVER::OnActionImpact() {
    pulled = 1;
    if (locked) {
        if (user) {
            Character *c = (Character *)user->GetCharacter();
            if (c && c->IsPlayer()) PlayerProgress_UseKey(c->progress);
        }
        BodyClipAt(lock_body)->Play();
        pull_time = D_8035b330.time;
        Entity_add_to_update_list(this);
    }
}

/* gives the lever back a second after the pull */
void Ent_LEVER::Think() {
    if (D_8035b330.time >= 1.0f + pull_time) {
        OnAnimationFinished();
        Entity_remove_from_update_list(this);
    }
}

void Ent_LEVER::OnActionAborted() {
    BodyClipAt(body)->End(0);
    pulled = 0;
    busy = 0;
}

void Ent_LEVER::OnAnimationFinished() {
    busy = 0;
    if (locked) {
        locked = 0;
        if (user && user_kind == 1) user->GetCharacter();
    } else if (pulled) {
        uses++;
        Entity_trigger_target_with_sender(this, this);
    }
}

u8 Ent_LEVER::CanUse(void *by) {
    Character *c = (Character *)by;
    if (!Entity_is_enabled_with_parents(this)) return 0;
    if (busy) return 0;
    switch (user_kind) {
    case 1:
        if (locked && c->IsPlayer() && !PlayerProgress_GetKeys(c->progress)) return 0;
        break;
    case 2:
        if (locked && c->type != 0xe) return 0;
        break;
    case 0:
        break;
    }
    if (once == 1 && uses >= 1) return 0;
    return 1;
}

u8 *Ent_LEVER::Load(u8 *from) {
    uses = *from++;
    locked = *from++ != 0;
    if (once == 1 && uses >= 1) BodyClipAt(body)->End(0);
    if ((user_kind == 1 || user_kind == 2) && !locked) BodyClipAt(lock_body)->End(0);
    return from;
}

/* *room is the space left in the buffer */
u8 *Ent_LEVER::Save(u8 *to, int *room) {
    *room -= 1;
    to[0] = uses;
    *room -= 1;
    to[1] = locked;
    return to + 2;
}
