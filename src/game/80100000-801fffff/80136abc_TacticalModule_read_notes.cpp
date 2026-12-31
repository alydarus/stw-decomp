/* 80136abc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The tactical module (where to stand around the target) reads its messages: most of them make it choose a new place, some at once.
 * Messages: match/message_types.h; fields: match/tactical_module.h. flags7c b2 asks for a new place, move_timer -1 ends the wait before it. */
#include "match/ctx.h"

extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        int kind;
        float value = x;
        int bits = *(int *)&value;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct V4 {
    float x, y, z, w;
    float Length() const { return Sqrt(x * x + y * y + z * z); }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    /* the way from one place to another */
    void SetStep(const V4 &to, const V4 &from) { Set(to.x - from.x, to.y - from.y, to.z - from.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/tactical_module.h"
#include "match/steering_helper.h"
#include "match/target_module.h"
#include "match/message_ring.h"
#include "match/message_types.h"
/* TacticalModule::mode (80137688) */
enum { TACTICS_IDLE = 0 };
enum { MELEE_ATTACKER = 1 };        /* CombatManager::melee_flag */
enum { FRONT_MAN = 1 };             /* Health::slot: the first of his slice around the target */
extern "C" {
void TacticalModule_clear_place(TacticalModule *);
void TacticalModule_choose_mode(TacticalModule *);
void TacticalModule_set_group_distance(TacticalModule *, u8, float);
void BlockPlace__7TacticsFUcf(void *, int, float);
void TacticalModule_read_notes(TacticalModule *module);
}
/* which of eight ways a step on the floor goes, 0 along z */
static inline int EighthOf(float x, float z) {
    int way;
    u8 right = x >= 0.0f;
    u8 ahead = z >= 0.0f;
    switch (right | ahead << 1) {
    case 3:
        if (x < 0.41421357f * z) way = 0;
        else if (x < 2.4142134f * z) way = 1;
        else way = 2;
        break;
    case 1:
        z = -z;
        if (x < 0.41421357f * z) way = 4;
        else if (x < 2.4142134f * z) way = 3;
        else way = 2;
        break;
    case 2:
        x = -x;
        if (x < 0.41421357f * z) way = 0;
        else if (x < 2.4142134f * z) way = 7;
        else way = 6;
        break;
    case 0:
        if (-x < 0.41421357f * -z) way = 4;
        else if (-x < 2.4142134f * -z) way = 5;
        else way = 6;
        break;
    default:
        way = 0;
        break;
    }
    return way;
}
void TacticalModule_read_notes(TacticalModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->base.manager->ring, 1 << module->base.module_index); message != 0; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET:
            if (module->base.target != message->arg.sender) {
                TacticalModule_clear_place(module);
                module->base.target = message->arg.sender;
                if (message->arg.sender != 0) {
                    module->base.priority = 3;
                    module->wanted_group = module->base.host->health.group;
                    module->surrounding_countdown = 0;
                    module->flags7c.b2 = 1;
                    module->flags7c.b3 = 1;
                    module->flags7c.b1 = 0;
                    module->move_timer = -1.0f;
                } else {
                    module->base.priority = 0;
                    module->flags7c.b0 = 0;
                }
            }
            break;

        case MSG_STEERING_ARRIVED:
            module->flags7c.b2 = 1;
            break;

        case MSG_PLACE_CHANGED:
            module->move_timer = -1.0f;
            module->flags7c.b2 = 1;
            break;

        case MSG_FLANK:
            module->flags7c.b1 = 1;
            module->flank_type = message->arg.value;
            module->flags7c.b0 = 1;
            if (module->mode == TACTICS_IDLE) TacticalModule_choose_mode(module);
            break;

        case MSG_WAS_HIT:
            if (message->arg2.kind == 4) {          /* 800e6fec sends 4 when the attacker has state30c.b3 */
                module->flags7c.b5 = 1;
                module->move_timer = -1.0f;
            }
            break;

        case MSG_KEEP_DISTANCE:
            module->flags7c.b4 = message->arg2.on;
            if (module->base.host->health.slot == FRONT_MAN && module->base.target) {
                float distance = message->arg.range;
                module->group_dist = distance;
                TacticalModule_set_group_distance(module, module->wanted_group, distance);
                module->move_timer = -1.0f;
                module->flags7c.b2 = 1;
            }
            break;

        case MSG_ATTACK_AT_ME:
            /* the front man, near his target, steps back to 5 m */
            if (message->arg2.kind <= NOTE_ATTACK && module->base.host->health.slot == FRONT_MAN && module->base.target && module->base.target->health.attack_state == 1 && module->base.navigator->octantDistance <= 2) {
                module->group_dist = 5.0f;
                TacticalModule_set_group_distance(module, module->wanted_group, module->group_dist);
                module->move_timer = -1.0f;
                module->flags7c.b2 = 1;
            }
            break;

        case MSG_PATH:
            /* he follows a path now: his direction, seen from the target, is entered as blocked at his distance */
            if (module->base.target && module->base.steering->flags65.b0) {
                module->base.host->nearness_unread = -6.0f;
                module->flags7c.b1 = 1;
                module->move_timer = -1.0f;
                V4 away;
                away.SetStep(module->base.host->pos, *(const V4 *)module->base.navigator->target_pos);
                float distance = away.Length() - 1.25f * module->base.host->radius;
                BlockPlace__7TacticsFUcf(&module->base.target->health, EighthOf(away.x, away.z), distance);
                module->flags7c.b1 = 1;
            }
            TacticalModule_choose_mode(module);
            break;

        case MSG_SCRIPT_OVERRIDE:
            module->move_timer = -1.0f;
            module->flags7c.b2 = 1;
            TacticalModule_choose_mode(module);
            break;

        case MSG_OCTANT:
            module->ally_octant = message->arg.value;
            break;

        case MSG_ROLE:
            if (module->base.manager->melee_flag == MELEE_ATTACKER) {
                module->move_timer = -1.0f;
                module->flags7c.b2 = 1;
                TacticalModule_choose_mode(module);
            }
            break;

        case MSG_MAX_DISTANCE:
            if (message->arg2.on) module->max_dist = message->arg.range;
            else module->max_dist = 1e30f;
            break;
        }
    }
}
