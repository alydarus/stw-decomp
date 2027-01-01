/* 8013da44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GoalTacticalModule_try_pass_target; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* A boss on the way to a goal (a pickup, a place) has his target in front of him: he dodges away or rolls around it. true when he did.
 * Only when the target is within 6 m and looks at him, and he does not simply have a free way. If he is more than 4 m nearer to the goal than the
 * target is, or cannot roll, he goes on and may fight on the way (GOAL_FIGHT_ON_WAY). States: 8013ce10. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct TargetModule { char p0[0x54]; float target_pos_x, target_pos_y, target_pos_z; };       /* match/target_module.h */
struct Walker { char p0[0x450]; };       /* the character, for its path at +0x450 */
struct SteeringHelper { char p0[0x24]; Walker *owner; char p28[0x66 - 0x28]; u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; };    /* match/steering_helper.h */
struct V4;
struct V3 { float x, y, z; V3() {} V3(float ax, float ay, float az) { x = ax; y = ay; z = az; } };
#define SHARED_OWN_V3
#include "include/shared/character.h"
struct W { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *get(); };
extern "C" u8 Entity_is_enabled_with_parents(W *);
/* state of the module, by what 8013ce10 does in it */
enum AiState {
    GOAL_NONE = -1,
    GOAL_BEGIN_FIGHT, GOAL_FIGHT,       /* like an ordinary fighter */
    GOAL_DODGE, GOAL_ROLL_AROUND, GOAL_ROLLED,
    GOAL_WALK, GOAL_BEGIN_WALK, GOAL_FIND_PATH,
    GOAL_FIGHTING_ON_WAY, GOAL_FIGHT_ON_WAY     /* walks on for 1 s, but may take a melee turn */
};
typedef struct GoalTacticalModule {
    char p0[0x2c]; Character *host; TargetModule *navigator; SteeringHelper *steering; char p38[4]; Character *target; char p40[0x94 - 0x40];
    u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; char p95[3];
    float goal_pos_x, goal_pos_y, goal_pos_z, goal_pos_w; u32 state; char pac[4]; W *goal; char pb4[8]; short state_priority; u8 c80 : 1;
    void setstate(AiState s) {
        GoalTacticalModule *o = this;
        if (s <= GOAL_FIGHT && o->goal && Entity_is_enabled_with_parents(o->goal)) s = GOAL_BEGIN_WALK;        /* no fight while there is a goal */
        o->state = s;
        switch (o->state) {
        case GOAL_BEGIN_FIGHT:
            o->state_priority = 3;
            break;
        case GOAL_FIGHT:
            o->state_priority = 3;
            break;
        case GOAL_DODGE:
            o->state_priority = 3;
            break;
        case GOAL_ROLL_AROUND:
            o->state_priority = 0x43;
            break;
        case GOAL_ROLLED:
            o->state_priority = 3;
            break;
        case GOAL_WALK:
            o->state_priority = 0x43;
            break;
        case GOAL_BEGIN_WALK:
            o->c80 = 0;
            o->state_priority = 0x43;
            break;
        case GOAL_FIND_PATH:
            o->state_priority = 0x43;
            break;
        case GOAL_FIGHTING_ON_WAY:
            o->state_priority = 0x2d;
            break;
        case GOAL_FIGHT_ON_WAY:
            o->state_priority = 0x2d;
            break;
        }
    }
} GoalTacticalModule;
extern "C" {
extern f32 D_804782E0[16];
extern u8 attacker_in_front_of(Character *, void *, float);
extern u8 Character_IsFacingPoint(Character *, float *, float);
extern void Path_Update(void *, float *, float);
extern u8 Entity_is_enabled_with_parents(W *);
extern float fabsf_ptr(float *);
extern double atan2(double, double);
extern u8 GoalTacticalModule_dodge_to(GoalTacticalModule *, float);
extern u8 AssassinTacticalModule_roll_around_any_side(GoalTacticalModule *, int, float); // third (float) arg as passed by the exact caller in FP/game (AssassinTacticalModule_roll_around_any_side(o, 1, 3.1415927f - d))
double __frsqrte(double);
}
static inline f32 My_sqrtf(const float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline u8 HasPath(SteeringHelper *steering) {
    if (steering->b10) return 1;
    return steering->owner->p0[0x4fb];          /* Path::has_goal */
}
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float YawFromTarget(TargetModule *navigator, Character *self) { return (float)atan2(self->pos.x - navigator->target_pos_x, self->pos.z - navigator->target_pos_z); }
extern "C" u8 GoalTacticalModule_try_pass_target(GoalTacticalModule *module) {
    float farther;              /* his way to the goal minus that of the target */
    if (!module->b10 && !module->b04) return 0;
    if (module->host->health.dist_sq > 36.0f) return 0;
    if (!attacker_in_front_of(module->target, module->host, 0.85f)) return 0;

    /* where the goal is now */
    {
        SteeringHelper *steering = module->steering;
        if (HasPath(steering)) {
            if (!module->steering->b10) Path_Update(steering->owner->p0 + 0x450, &module->goal_pos_x, 0.1f);
        } else {
            V4 *place = module->goal->get();
            module->goal_pos_x = place->x;
            module->goal_pos_y = place->y;
            module->goal_pos_z = place->z;
            module->goal_pos_w = place->w;
            module->setstate(GOAL_WALK);
        }
    }
    {
        Character *self = module->host;
        TargetModule *navigator = module->navigator;
        V3 target_to_goal(module->goal_pos_x - navigator->target_pos_x, module->goal_pos_y - navigator->target_pos_y, module->goal_pos_z - navigator->target_pos_z);
        V3 self_to_goal(module->goal_pos_x - self->pos.x, module->goal_pos_y - self->pos.y, module->goal_pos_z - self->pos.z);
        float own_way = self_to_goal.x * self_to_goal.x + self_to_goal.y * self_to_goal.y + self_to_goal.z * self_to_goal.z;
        Sq(&own_way);
        farther = own_way - My_sqrtf(target_to_goal.x * target_to_goal.x + target_to_goal.y * target_to_goal.y + target_to_goal.z * target_to_goal.z);
    }
    if (Character_IsFacingPoint(module->host, &module->goal_pos_x, 0.9f) && farther > -1.0f) return 0;
    {
        TargetModule *navigator = module->navigator;
        Character *self = module->host;
        V3 target_to_goal(module->goal_pos_x - navigator->target_pos_x, module->goal_pos_y - navigator->target_pos_y, module->goal_pos_z - navigator->target_pos_z);
        V3 self_to_goal(module->goal_pos_x - self->pos.x, module->goal_pos_y - self->pos.y, module->goal_pos_z - self->pos.z);
        float self_yaw;
        float goal_yaw;
        float around;           /* angle at the target between him and the goal */
        if (!module->target->state30c.b0 && farther < -4.0f) {
            module->setstate(GOAL_FIGHT_ON_WAY);
            return 0;
        }
        self_yaw = YawFromTarget(module->navigator, module->host);
        around = wrap((float)atan2(target_to_goal.x, target_to_goal.z) - self_yaw, 6.2831855f);
        goal_yaw = (float)atan2(self_to_goal.x, self_to_goal.z);
        if (fabsf_ptr(&around) < 1.88495576f) return GoalTacticalModule_dodge_to(module, wrap(3.1415927f + goal_yaw, 6.2831855f));      /* below 108 degrees */
        /* the goal lies behind the target: roll around it, on the shorter side */
        if (module->host->health.dist_sq > 9.0f) return 0;
        if (module->b40) {
            if (!AssassinTacticalModule_roll_around_any_side(module, around > 0.0f, fabsf_ptr(&around))) {
                module->setstate(GOAL_FIGHT_ON_WAY);
                return 0;
            }
        }
        return 1;
    }
}
