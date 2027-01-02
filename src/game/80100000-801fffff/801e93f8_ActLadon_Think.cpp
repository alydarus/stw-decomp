/* 801e93f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActLadon_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Xbox ET_LADON_MANAGER and ET_ACT_LADON match GC 80067ad0 cases 183 and 175.
   801e81f4 sets r13-0x6800. 801e8f80 writes the message type and argument.
   801e93f8 passes the order owner's activity at +0x24c to 801ea478.
   Character and Health fields follow character_generated.h and health_generated.h.
   8027059c -> 801e9290 appends markers. 801e93f8 walks their keys and next links,
   updates the previous and current node and resets the hp interval to 0.25. */
//CPP
#include "match/ctx.h"
// The position of the owner goes through pos(), like the position of every other target: at 801e9b4c, 801e9b68 and
// 801e9d74 the original works out that argument before the activity argument.
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
/* When 801e8a48 supplies no move, the message selects a path through the markers.
   801ea3e8 and 801ea478 both start activity 0xab. The two entity IDs on a marker
   supply the target position and the trigger passed to 80066f40 respectively. */
/* activity flags: c the activity is over */
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
/* b the last order has changed the node, c think again at once (801e93e4), e he is dead (801e9ee8) */
struct F68 { u8 a : 1, b : 1, c : 1; bool d : 1; bool e : 1; u8 f : 1, g : 1, h : 1; };
struct V4 { f32 x, y, z, w; };
/* entity from the manager D_8035b330 */
struct LevelEntity {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual V4 *pos();          /* 0x98 */
    virtual void s39(); virtual void s40(); virtual void s41();
    virtual f32 speed();        /* 0xa8 */
    char p4[2];
    u16 uid;                    /* 6 */
};
struct Lim { char p[0x52]; s16 max; };
struct Character {
    char p[0x14];
    V4 v;                       /* 0x14 position */
    char p24[0x24c - 0x24];
    char activity[4];               /* activity flags */
    char p250[0x310 - 0x250];
    Lim *stats;
    char p314[0x31a - 0x314];
    s16 hp;
    V4 *pos() { return &v; }    /* inline twin of the virtual pos() of W */
};
/* track node */
struct LadonMarker { u32 key; u32 next; u32 targetId; u32 triggerId; };
struct LadonManager {
    char p[0x38];
    LadonMarker markers[(0xb78 - 0x38) / 0x10];
    u32 markerCount;
    int messageType;
    char pb80[0xba8 - 0xb80];
    u32 messageArg;
};
struct ActLadon {
    char p[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    u32 previousNode;                    /* set in the last step of MOVE_ROUTE, not read here */
    u32 currentNode;                    /* current node */
    int state;                    /* message type being run */
    int previousState;                    /* state last frame */
    u32 stepIndex;                    /* step of the state 5 sequence */
    F68 f68;
    char p69[3];
    int x6c;
    char p70[4];
    f32 healthTimer;                    /* seconds until hp is held to its maximum again */
};
extern "C" Character *sda_m7708;
extern "C" LadonManager *sda_m6800;
extern "C" char D_8035b330[];
extern "C" f32 D_80360434[];
extern "C" LevelEntity *EntityManager_get_entity_mapped(char *, u32);
extern "C" void EntityManager_trigger(char *, u32, void *);
extern "C" u32 LadonManager_pick_fly_point(LadonManager *, V4 *);
extern "C" void Activities_StartLadon171_v3(char *, V4 *, f32, f32, Character *);
extern "C" void Activities_StartLadon171_v1(char *, V4 *, f32, f32, Character *);
extern "C" void Activities_StartLadon171_v4(char *, V4 *, f32, f32, Character *);
extern "C" void Activities_StartLadon171_v2(char *, V4 *, f32, f32);
extern "C" void Activities_StartLadonFlapping(char *, V4 *, f32);
static inline void CopyV4(V4 *d, const V4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}
/* goes on to the marker that follows; 1 when *node has changed */
static inline int StepNode(LadonManager *manager, u32 *node) {
    u32 i;
    for (i = 0; i < manager->markerCount; i++) {
        if (manager->markers[i].key == *node) {
            *node = manager->markers[i].next;
            return 1;
        }
    }
    if (*node != 0) {
        *node = 0;
        return 1;
    }
    return 0;
}
/* takes the marker the manager stands at and moves the manager on; 1 when *node has changed */
static inline int TakeNode(LadonManager *manager, u32 *node) {
    int changed = 0;
    if (*node != manager->messageArg) changed = 1;
    *node = manager->messageArg;
    StepNode(manager, &manager->messageArg);
    return changed;
}

/* triggers the entity of a marker */
static inline void TriggerNode(LadonManager *manager, u32 node) {
    u32 i;
    for (i = 0; i < manager->markerCount; i++) {
        if (manager->markers[i].key == node) {
            LevelEntity *entity = EntityManager_get_entity_mapped(D_8035b330, manager->markers[i].triggerId);
            if (entity) EntityManager_trigger(D_8035b330, entity->uid, 0);
            break;
        }
    }
}
/* the entity a marker stands for */
static inline u32 TargetOfNode(LadonManager *manager, u32 node) {
    u32 i;
    if (node == 0) return 0;
    for (i = 0; i < manager->markerCount; i++) {
        if (manager->markers[i].key == node) return manager->markers[i].targetId;
    }
    return 0;
}
/* LadonManager::messageType and the kinds of 801e8a48. All but HOVER start the flight activity 0xab (801ea860):
 *   looking all the way: he keeps his eyes on the target; looking on arrival: he turns to it at the end;
 *   stop: he comes to rest at the goal; through: he flies on with his speed. */
enum {
    FLY_LOOKING_STOP = 1, FLY_LOOK_LATER_STOP = 0,      /* kinds of 801e8a48; as message types the two numbers are the other way round */
    HOVER = 2, FLY_THROUGH = 3, MOVE_ROUTE = 5, FLY_THROUGH_LOOKING = 6, FLY_THROUGH_LOOK_LATER = 7
};
#define SLOW 5.0f
#define FAST 80.0f
/* Ladon thinks: when his last move is over (or he has been told to think again) he gets the next one, from the phase of the fight (801e8a48) or, when
 * that has none, from the message of the level script, which leads him along the markers. sda_m7708 is the player. */
extern "C" void Think__8ActLadonFv(ActLadon *act) {
    V4 flyPoint;
    V4 goal01;
    V4 goal2;
    V4 goal367;
    V4 goal5;
    V4 goal5Next;
    if (act->f68.e) return;
    /* never more hit points than his maximum */
    if (act->healthTimer < 0.0f) {
        Character *ladon = act->owner;
        s16 hp = ladon->hp;
        s16 most = ladon->stats->max;
        if (hp > most) hp = most;
        ladon->hp = hp;
        act->healthTimer = 0.25f;
    } else {
        act->healthTimer = act->healthTimer - D_80360434[1];
    }
    if (!((F8 *)act->owner->activity)->c && !act->f68.c) return;
    /* he has reached a marker: its entity is triggered */
    if (act->f68.b && !act->f68.c) TriggerNode(sda_m6800, act->currentNode);
    act->f68.c = 0;
    switch (LadonManager_pick_fly_point(sda_m6800, &flyPoint)) {
    case FLY_LOOK_LATER_STOP:
        Activities_StartLadon171_v3(act->owner->activity, &flyPoint, 1.0f, SLOW, sda_m7708);
        return;
    case FLY_LOOKING_STOP:
        Activities_StartLadon171_v1(act->owner->activity, &flyPoint, 1.0f, SLOW, sda_m7708);
        return;
    case HOVER:
        Activities_StartLadonFlapping(act->owner->activity, &flyPoint, 0.0f);
        return;
    case FLY_THROUGH:
        Activities_StartLadon171_v4(act->owner->activity, &flyPoint, 1.0f, FAST, 0);
        return;
    case FLY_THROUGH_LOOKING:
        Activities_StartLadon171_v4(act->owner->activity, &flyPoint, 1.0f, FAST, sda_m7708);
        return;
    case FLY_THROUGH_LOOK_LATER:
        Activities_StartLadon171_v2(act->owner->activity, &flyPoint, 1.0f, SLOW);
        return;
    }
    act->state = sda_m6800->messageType;
    switch (act->state) {
    /* 0: looking all the way, 1: looking on arrival */
    case 0:
    case 1: {
        u32 target;
        act->f68.b = TakeNode(sda_m6800, &act->currentNode);
        if (act->f68.b) {
            target = TargetOfNode(sda_m6800, act->currentNode);
            if (target == 0) CopyV4(&goal01, &act->owner->v);
            else CopyV4(&goal01, EntityManager_get_entity_mapped(D_8035b330, target)->pos());
            if (act->state != 0) Activities_StartLadon171_v3(act->owner->activity, &goal01, 1.0f, FAST, sda_m7708);
            else Activities_StartLadon171_v1(act->owner->activity, &goal01, 1.0f, FAST, sda_m7708);
        }
        break;
    }
    case HOVER: {
        u32 target;
        act->f68.b = TakeNode(sda_m6800, &act->currentNode);
        if (act->f68.b) {
            target = TargetOfNode(sda_m6800, act->currentNode);
            CopyV4(&goal2, EntityManager_get_entity_mapped(D_8035b330, target)->pos());
            Activities_StartLadonFlapping(act->owner->activity, &goal2, EntityManager_get_entity_mapped(D_8035b330, target)->speed());
        }
        break;
    }
    /* on to the next marker; at the last one of a way he stops there */
    case FLY_THROUGH:
    case FLY_THROUGH_LOOKING:
    case FLY_THROUGH_LOOK_LATER: {
        u32 target;
        Character *lookAt;
        f32 speed;
        act->f68.b = TakeNode(sda_m6800, &act->currentNode);
        target = TargetOfNode(sda_m6800, act->currentNode);
        lookAt = 0;
        speed = FAST;
        if (act->state == FLY_THROUGH_LOOKING || act->state == FLY_THROUGH_LOOK_LATER) {
            lookAt = sda_m7708;
            speed = SLOW;
        }
        if (target != 0) {
            u32 nextNode;
            CopyV4(&goal367, EntityManager_get_entity_mapped(D_8035b330, target)->pos());
            nextNode = act->currentNode;
            StepNode(sda_m6800, &nextNode);
            if (act->state != FLY_THROUGH_LOOK_LATER) {
                if (nextNode != 0) Activities_StartLadon171_v4(act->owner->activity, &goal367, 1.0f, speed, lookAt);
                else Activities_StartLadon171_v3(act->owner->activity, &goal367, 1.0f, speed, lookAt);
            } else {
                Activities_StartLadon171_v2(act->owner->activity, &goal367, 1.0f, speed);
            }
        } else {
            if (act->state != FLY_THROUGH_LOOK_LATER) Activities_StartLadon171_v3(act->owner->activity, act->owner->pos(), 1.0f, speed, lookAt);
            else Activities_StartLadon171_v2(act->owner->activity, act->owner->pos(), 1.0f, speed);
        }
        break;
    }
    /* along the markers without a stop; stepIndex goes 1, 3, 1, 3, so every marker is the goal twice; nothing here sets 2 */
    case MOVE_ROUTE:
        if (act->previousState != act->state) {
            act->stepIndex = 1;
            act->f68.b = TakeNode(sda_m6800, &act->currentNode);
        }
        if (act->stepIndex == 1) {
            u32 target = TargetOfNode(sda_m6800, act->currentNode);
            CopyV4(&goal5, EntityManager_get_entity_mapped(D_8035b330, target)->pos());
            EntityManager_get_entity_mapped(D_8035b330, target)->speed();
            Activities_StartLadon171_v4(act->owner->activity, &goal5, 1.0f, FAST, 0);
            act->stepIndex = 3;
        } else if (act->stepIndex == 2) {
            u32 target = TargetOfNode(sda_m6800, act->currentNode);
            Character *lookAt = (Character *)EntityManager_get_entity_mapped(D_8035b330, target);
            Activities_StartLadon171_v3(act->owner->activity, act->owner->pos(), 1.0f, FAST, lookAt);
            act->stepIndex = 3;
        } else if (act->stepIndex == 3) {
            u32 target;
            act->previousNode = act->currentNode;
            act->f68.b = StepNode(sda_m6800, &act->currentNode);
            target = TargetOfNode(sda_m6800, act->currentNode);
            CopyV4(&goal5Next, EntityManager_get_entity_mapped(D_8035b330, target)->pos());
            Activities_StartLadon171_v4(act->owner->activity, &goal5Next, 1.0f, FAST, 0);
            act->stepIndex = 1;
        }
        break;
    }
    act->previousState = act->state;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Lim, AT(Lim, max, Shared_BattleStats, max_health));
SAME_LAYOUT(Character, AT(Character, v, Shared_Character, pos) && AT(Character, activity, Shared_Character, activity) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, hp, Shared_Character, health.hp));
