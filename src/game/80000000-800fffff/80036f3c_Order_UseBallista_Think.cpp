/* Order_UseBallista_Think @ 80036f3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Grab state machine: 1 waits for the react flags, 2 throws or releases, 3 holds while the react state is 0xbb.
   Evidence and grey-area calls (CONTRIBUTING "Rulings"):
   - The react state (activity+8) is read twice in case 2 (80036fac and 800370a0, no CSE); the first test reads it
     through a free inline taking a const React * (MWCC then keeps both loads). The repeated cleanup also occurs at 8003988c.
   - 80037158..64 calls vtable slot +0x108 of the victim with the fighter in r4; Xbox 00096468 calls the matching slot
     +0x100 (Xbox offsets are the GC ones minus 8). The victim's DOL vtable 0x8032e4c4 equals the entity base
     0x80316cf0 in every slot it does not override, so the victim is declared as a subclass of EntityInterface.
     The shared entity interface records the slot evidence: each slot is named by its offset and commented
     with the body the DOL installs there and the Xbox argument count (ret N). Only +0x108 is called here. The other direct calls use the exports of their reference objects.
   - Ent_BALLISTA3_IsEmpty is declared u8: its result is tested with clrlwi. at 80037140 (#14 ruling).
   - 80021980 reads the activity owner at +0x80. 80167e50 writes shout+0x20. 8047a740/44 hold 0.15f and 0.25f.
   - 80146d5c and 80037584 keep address names: their catalogue labels (a, f__1AFv) are shared by several functions. */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
/* Field names: progress (character_generated.h); order_default (80044474). */
#include "include/character_hit_800468e0.h"

struct V4 {
    f32 x, y, z, w;
};

struct Character;
struct React {
    Flags8 flags;
    u8 p1[7];
    int state;
    char p0c[0x80 - 0xc];
    Character *owner;
};

struct GrabState;

struct Character {
    u8 p0[0xbc];
    Flags8 *progress;
    u8 pc0[0x239 - 0xc0];
    Flags8 f239;
    u8 p23a[0x24c - 0x23a];
    React react;
    u8 p2d0[0x53c - 0x2d0];
    GrabState *current_order;
    u8 p540[0x554 - 0x540];
    void *order_default;
};


/* The victim: entity subclass of DOL vtable 0x8032e4c4 (entity base 0x80316cf0 up to +0x11c, own slots from +0x120).
   Its +0x108 override 80190fb8 compares the argument with the entity held at this+0x194 -> +0x20 and passes it on to
   80191080. */
struct Class_v8032e4c4 : EntityInterface {
    u8 p14[0x138 - 0x14];
    V4 pos;
    char following[0x1a8 - 0x148];
};

struct Shout {
    u8 kind;
    u8 x99;
    u8 p9a[2];
    V4 pos;
    char settings[0x10];
};

struct Pace {
    f32 len;
    f32 step;
    void set(f32 l, f32 s) {
        len = l;
        step = s;
    }
};

extern "C" {
extern char D_803a871c[];
extern f32 sda_m7528;
void Entity_trigger_target_as_self(GrabState *g);
void Character_SetOrder(Character *f, void *target, u8 flag);
void Activities_StartBallistaGetOn(React *r, Class_v8032e4c4 *v);
void Activities_StartBallistaUse(React *r, Class_v8032e4c4 *v);
void CameraState_StartBallista(char *fx, Character *f, Class_v8032e4c4 *v);
void Spring_SetLevel(Shout *s, int n);
void Order_UseBallista_UpdatePlayer(GrabState *g);
void Order_UseBallista_UpdateAI(GrabState *g);
u8 Ent_BALLISTA3_IsEmpty(Class_v8032e4c4 *v);
}

static inline int state_of(const React *r) { return r->state; }

struct GrabState {
    u8 p0[0x1c];
    Flags8 flags;
    u8 p1d[3];
    Character *fighter;
    u8 p24[0x50 - 0x24];
    void *squad_filter;
    u8 p54[4];
    int state;
    Class_v8032e4c4 *ballista;
    u8 by_player;
    u8 p61[0x98 - 0x61];
    Shout shout;
    Pace pace;
    u8 pc4[4];
    int push_count;    /* the PushCounter of 80168534: +0xbc */
    int push_limit;

    void release() {
        flags.f40 = 0;
        Character *actor = fighter;
        if (squad_filter) actor->f239.f10 = 1;
        Entity_trigger_target_as_self(this);
        if (!flags.f40 && actor->current_order == this) Character_SetOrder(actor, actor->order_default, 1);
    }
};


extern "C" void Think__17Order_UseBallistaFv(GrabState *g)
{
    switch (g->state) {
    case 1: {
        React *r = &g->fighter->react;
        if (r->flags.f40 || r->flags.f20) {
            Activities_StartBallistaGetOn(r, g->ballista);
            g->state = 2;
        }
        break;
    }
    case 2: {
        React *r = &g->fighter->react;
        if (state_of(r) == 0xb9 && r->flags.f20) {
            Activities_StartBallistaUse(r, g->ballista);
            if (g->by_player) {
                CameraState_StartBallista(D_803a871c, g->fighter, g->ballista);
                Class_v8032e4c4 *v = g->ballista;
                g->shout.kind = 1;
                g->shout.x99 = 0;
                g->shout.pos = v->pos;
                Spring_SetLevel(&g->shout, 4);
                g->pace.set(0.25f, 0.15f * sda_m7528);
                g->push_limit = (int)(g->pace.len / g->pace.step);
                if (g->push_limit < 0) g->push_limit = 0;
                g->push_count = 0;
                g->fighter->progress->f20 = 1;
            }
            g->state = 3;
        } else if (r->state != 0xb9) {
            g->release();
        }
        break;
    }
    case 3:
        if (g->fighter->react.state == 0xbb) {
            if (g->by_player)
                Order_UseBallista_UpdatePlayer(g);
            else
                Order_UseBallista_UpdateAI(g);
            if (Ent_BALLISTA3_IsEmpty(g->ballista) || (g->fighter && !g->ballista->CanUse(g->fighter))) g->release();
        } else {
            g->state = 1;
        }
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(React, AT(React, state, Shared_ActivitySlot, data.id) && AT(React, owner, Shared_ActivitySlot, character) && sizeof(React) == sizeof(Shared_ActivitySlot));
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, f239, Shared_Character, flags239) && AT(Character, react, Shared_Character, activity) &&
    AT(Character, current_order, Shared_Character, order_cur) && AT(Character, order_default, Shared_Character, order_default));
