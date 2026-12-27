/* SteeringHelper_update_look @ 8013622c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Clean rewrite of the catalogued source (36 padding virtuals and raw offsets removed).
   SteeringHelper/turn step: marks +0x65 bit 0x02, clears the manager flag, and while the character's mover (+0x24c) has
   bit 0x20 or 0x40 set it steers toward the target's position, the entity slot +0x98 (shared header
   entity_iface_803145bc.h, PR #69 block: base returns 0, the Character override returns this + 0x14).
   Then the timer at +0x80 counts down by the manager's frame_time; at zero it drops the target and restarts the mover.
   The li r4,0 shared by the bit clear and the predicate result is the u8 inline (r = 0; if (..) r = 1).
   80020aac reads the activity owner at +0x80. 8001ad58..80 reads all four components of navigator+0x54.
   Constant 0.0f checked in .sdata2 at r2-0x6100. Depends on include/entity_iface_803145bc.h. */
/* GC 8003b34c fills Skeleton.anim_data at +0xc + 4*id (w6_types.h).
 * The labels for indices 0x11 and 0x24 in 8031c408 are at 802f675d and 802f68d3.
 * GC 80135100 passes +0x50 as the other character to 80135e3c and compares
 * squared distance with +0x70 squared. GC 801385e8 passes the length stored at +0x68
 * to 8013e40c for the radial step. GC 80135ffc copies it to +0x6c after 80020a5c.
 * See also 80139ef0 for Navigator +0x54 and w6_types.h for frame_time. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

namespace {
struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct Chr;
struct FollowPoint;
struct Mover {
    Bits f0;
    Bits f1;
    char p02[6];
    int anim;
    char p0c[0x80 - 0xc];
    Chr *owner;
};
} // namespace
extern "C" {
void Activities_StartSteerBase_v1(Mover *m, V *to, int how, f32 t);
void Activities_StartRunToAttack(Mover *m, V *to);
void Activities_StartCircleTarget(Mover *m, Chr *other, FollowPoint *at, f32 a, f32 b);
void Activities_StartCombatReady(Mover *m);
}
namespace {

enum {
    ANIM_WALK_BACK_SCARED = 0x11,
    ANIM_FIGHT_READY_DEFENSIVE_BCK = 0x24
};
struct Skel {
    char pad[0xc];
    void *anim_data[0x184];
};
struct Chr {
    char p0[0x188];
    Skel *skel;
    char p18c[0x24c - 0x18c];
    Mover mover;
    char p2d0[0x352 - 0x2d0];
    Bits f352;
    u8 moving() {
        u8 r = 0;
        if (mover.f0.b20 || mover.f0.b40) r = 1;
        return r;
    }
};
struct CombatManager {
    char p0[0x118];
    f32 frame_time;
    char p11c[0x128 - 0x11c];
    Bits f128;
};
struct FollowPoint { f32 x, y, z, w; };
struct Navigator {
    char p0[0x3c];
    Bits f3c;
    char p3d[0x54 - 0x3d];
    FollowPoint targetPos;
};
struct SteeringHelper {
    char p0[0x24];
    Chr *chr;
    CombatManager *manager;
    Navigator *navigator;
    char p30[0x50 - 0x30];
    Chr *other;
    char p54[4];
    u8 face;
    char p59[3];
    EntityInterface *target;
    char p60[5];
    Bits f65;
    char p66[2];
    f32 stepLength, lastLength, radius;
    char p74[0x80 - 0x74];
    f32 time;
};

}

extern "C" void SteeringHelper_update_look(SteeringHelper *f) {
    f->f65.b02 = 1;
    f->manager->f128.b80 = 0;
    if (f->chr->moving()) {
        if (f->face) {
            Activities_StartSteerBase_v1(&f->chr->mover, f->target->GetPosition(), 0x1a, 0.0f);
        } else {
            Skel *s = f->chr->skel;
            if (!s->anim_data[ANIM_FIGHT_READY_DEFENSIVE_BCK] &&
                !s->anim_data[ANIM_WALK_BACK_SCARED]) {
                f->time = 0.0f;
                return;
            }
            Activities_StartRunToAttack(&f->chr->mover, f->target->GetPosition());
        }
    }
    f->time = f->time - f->manager->frame_time;
    if (f->time <= 0.0f) {
        f->time = 0.0f;
        f->target = 0;
        f->navigator->f3c.b20 = 0;
        f->chr->f352.b20 = 1;
        Chr *c = f->chr;
        if (c->moving() || c->mover.anim == 0x33) {
            c->mover.f0.b40 = 1;
            c->mover.f0.b08 = 1;
            c->mover.f1.b10 = 1;
            if (f->other) {
                Activities_StartCircleTarget(&f->chr->mover, f->other, &f->navigator->targetPos, f->stepLength, f->radius);
                f->lastLength = f->stepLength;
            } else {
                Activities_StartCombatReady(&f->chr->mover);
            }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Mover, AT(Mover, f1, Shared_ActivitySlot, data.flags.byte.lo) && AT(Mover, anim, Shared_ActivitySlot, data.id) && AT(Mover, owner, Shared_ActivitySlot, character) &&
    sizeof(Mover) == sizeof(Shared_ActivitySlot));
SAME_LAYOUT(Chr, AT(Chr, skel, Shared_Character, anim.skeleton) && AT(Chr, mover, Shared_Character, activity) && AT(Chr, f352, Shared_Character, health.flags42));
SAME_LAYOUT(CombatManager, AT(CombatManager, frame_time, Shared_CombatManager, frame_time) && AT(CombatManager, f128, Shared_CombatManager, flags128));
