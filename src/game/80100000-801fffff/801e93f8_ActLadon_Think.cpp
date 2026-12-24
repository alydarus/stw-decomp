/* 801e93f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActLadon_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct F68 { u8 a : 1, b : 1, c : 1; bool d : 1; bool e : 1; u8 f : 1, g : 1, h : 1; };
struct V4 { f32 x, y, z, w; };
/* entity from the manager D_8035b330 */
struct W {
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
    u32 previousNode;                    /* previous node */
    u32 currentNode;                    /* current node */
    int state;                    /* message type being run */
    int previousState;                    /* state last frame */
    u32 stepIndex;                    /* step of the state 5 sequence */
    F68 f68;
    char p69[3];
    int x6c;
    char p70[4];
    f32 healthTimer;                    /* interval between hp clamps */
};
extern "C" Character *sda_m7708;
extern "C" LadonManager *sda_m6800;
extern "C" char D_8035b330[];
extern "C" f32 D_80360434[];
extern "C" W *EntityManager_get_entity_mapped(char *, u32);
extern "C" void EntityManager_trigger(char *, u32, void *);
extern "C" u32 LadonManager_pick_fly_point(LadonManager *, V4 *);
extern "C" void Activities_StartLadon171_v3(char *, V4 *, f32, f32, Character *);
extern "C" void Activities_StartLadon171_v1(char *, V4 *, f32, f32, Character *);
extern "C" void Activities_StartLadon171_v4(char *, V4 *, f32, f32, Character *);
extern "C" void Activities_StartLadon171_v2(char *, V4 *, f32, f32);
extern "C" void Activities_StartActivity_8033187C(char *, V4 *, f32);
static inline void cpy(V4 *d, const V4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}
/* advance *k to its next node; 1 when *k changed */
static inline int step(LadonManager *g, u32 *k) {
    u32 i;
    for (i = 0; i < g->markerCount; i++) {
        if (g->markers[i].key == *k) {
            *k = g->markers[i].next;
            return 1;
        }
    }
    if (*k != 0) {
        *k = 0;
        return 1;
    }
    return 0;
}
/* switch *cur to the manager's marker, step the manager on; 1 when *cur changed */
static inline int take(LadonManager *g, u32 *cur) {
    int b = 0;
    if (*cur != g->messageArg) b = 1;
    *cur = g->messageArg;
    step(g, &g->messageArg);
    return b;
}

/* trigger the entity for node k */
static inline void cue(LadonManager *g, u32 k) {
    u32 i;
    for (i = 0; i < g->markerCount; i++) {
        if (g->markers[i].key == k) {
            W *w = EntityManager_get_entity_mapped(D_8035b330, g->markers[i].triggerId);
            if (w) EntityManager_trigger(D_8035b330, w->uid, 0);
            break;
        }
    }
}
/* target entity for node k */
static inline u32 targetId(LadonManager *g, u32 k) {
    u32 i;
    if (k == 0) return 0;
    for (i = 0; i < g->markerCount; i++) {
        if (g->markers[i].key == k) return g->markers[i].targetId;
    }
    return 0;
}
extern "C" void ActLadon_Think(ActLadon *o) {
    V4 t;
    V4 va;
    V4 vb;
    V4 vc;
    V4 vd;
    V4 ve;
    if (o->f68.e) return;
    if (o->healthTimer < 0.0f) {
        Character *e = o->owner;
        s16 c = e->hp;
        s16 m = e->stats->max;
        if (c > m) c = m;
        e->hp = c;
        o->healthTimer = 0.25f;
    } else {
        o->healthTimer = o->healthTimer - D_80360434[1];
    }
    if (!((F8 *)o->owner->activity)->c && !o->f68.c) return;
    if (o->f68.b && !o->f68.c) cue(sda_m6800, o->currentNode);
    o->f68.c = 0;
    switch (LadonManager_pick_fly_point(sda_m6800, &t)) {
    case 0:
        Activities_StartLadon171_v3(o->owner->activity, &t, 1.0f, 5.0f, sda_m7708);
        return;
    case 1:
        Activities_StartLadon171_v1(o->owner->activity, &t, 1.0f, 5.0f, sda_m7708);
        return;
    case 2:
        Activities_StartActivity_8033187C(o->owner->activity, &t, 0.0f);
        return;
    case 3:
        Activities_StartLadon171_v4(o->owner->activity, &t, 1.0f, 80.0f, 0);
        return;
    case 6:
        Activities_StartLadon171_v4(o->owner->activity, &t, 1.0f, 80.0f, sda_m7708);
        return;
    case 7:
        Activities_StartLadon171_v2(o->owner->activity, &t, 1.0f, 5.0f);
        return;
    }
    o->state = sda_m6800->messageType;
    switch (o->state) {
    case 0:
    case 1: {
        u32 c;
        o->f68.b = take(sda_m6800, &o->currentNode);
        if (o->f68.b) {
            c = targetId(sda_m6800, o->currentNode);
            if (c == 0) cpy(&va, &o->owner->v);
            else cpy(&va, EntityManager_get_entity_mapped(D_8035b330, c)->pos());
            if (o->state != 0) Activities_StartLadon171_v3(o->owner->activity, &va, 1.0f, 80.0f, sda_m7708);
            else Activities_StartLadon171_v1(o->owner->activity, &va, 1.0f, 80.0f, sda_m7708);
        }
        break;
    }
    case 2: {
        u32 c;
        o->f68.b = take(sda_m6800, &o->currentNode);
        if (o->f68.b) {
            c = targetId(sda_m6800, o->currentNode);
            cpy(&vb, EntityManager_get_entity_mapped(D_8035b330, c)->pos());
            Activities_StartActivity_8033187C(o->owner->activity, &vb, EntityManager_get_entity_mapped(D_8035b330, c)->speed());
        }
        break;
    }
    case 3:
    case 6:
    case 7: {
        u32 c;
        Character *e;
        f32 k;
        o->f68.b = take(sda_m6800, &o->currentNode);
        c = targetId(sda_m6800, o->currentNode);
        e = 0;
        k = 80.0f;
        if (o->state == 6 || o->state == 7) {
            e = sda_m7708;
            k = 5.0f;
        }
        if (c != 0) {
            u32 a;
            cpy(&vc, EntityManager_get_entity_mapped(D_8035b330, c)->pos());
            a = o->currentNode;
            step(sda_m6800, &a);
            if (o->state != 7) {
                if (a != 0) Activities_StartLadon171_v4(o->owner->activity, &vc, 1.0f, k, e);
                else Activities_StartLadon171_v3(o->owner->activity, &vc, 1.0f, k, e);
            } else {
                Activities_StartLadon171_v2(o->owner->activity, &vc, 1.0f, k);
            }
        } else {
            if (o->state != 7) Activities_StartLadon171_v3(o->owner->activity, o->owner->pos(), 1.0f, k, e);
            else Activities_StartLadon171_v2(o->owner->activity, o->owner->pos(), 1.0f, k);
        }
        break;
    }
    case 5:
        if (o->previousState != o->state) {
            o->stepIndex = 1;
            o->f68.b = take(sda_m6800, &o->currentNode);
        }
        if (o->stepIndex == 1) {
            u32 c = targetId(sda_m6800, o->currentNode);
            cpy(&vd, EntityManager_get_entity_mapped(D_8035b330, c)->pos());
            EntityManager_get_entity_mapped(D_8035b330, c)->speed();
            Activities_StartLadon171_v4(o->owner->activity, &vd, 1.0f, 80.0f, 0);
            o->stepIndex = 3;
        } else if (o->stepIndex == 2) {
            u32 c = targetId(sda_m6800, o->currentNode);
            Character *w = (Character *)EntityManager_get_entity_mapped(D_8035b330, c);
            Activities_StartLadon171_v3(o->owner->activity, o->owner->pos(), 1.0f, 80.0f, w);
            o->stepIndex = 3;
        } else if (o->stepIndex == 3) {
            u32 c;
            o->previousNode = o->currentNode;
            o->f68.b = step(sda_m6800, &o->currentNode);
            c = targetId(sda_m6800, o->currentNode);
            cpy(&ve, EntityManager_get_entity_mapped(D_8035b330, c)->pos());
            Activities_StartLadon171_v4(o->owner->activity, &ve, 1.0f, 80.0f, 0);
            o->stepIndex = 1;
        }
        break;
    }
    o->previousState = o->state;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Lim, AT(Lim, max, Shared_BattleStats, max_health));
SAME_LAYOUT(Character, AT(Character, v, Shared_Character, pos) && AT(Character, activity, Shared_Character, activity) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, hp, Shared_Character, health.hp));
