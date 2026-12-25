/* 80129ac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_update_goal */
/* ORIGINAL READS UNSET VALUE: f30 at 80129b44: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    V4() {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4(float x, float y, float z) : x(x), y(y), z(z) {}
    float Flat() const { return x * x + z * z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
struct TargetModule {
    char p0[0x24];
    Character *actor;
    CombatManager *clock;
    Character *target;
    char p30[0x3c - 0x30];
    u8 i0 : 1, sendsActor : 1;
    char p3d[0x54 - 0x3d];
    V4 home;
    V4 goal;
    char p74[4];
    float goalDistance;
    float alarmTime;
    char p80[8];
    u32 alarmed;
};
extern "C" {
void TargetModule_update_target_velocity(TargetModule *);
void TargetModule_update_target_pos(TargetModule *);
void TargetModule_update_octants(TargetModule *, V4 *);
float Tactics_GetFarthestDistSq(void *);
void TargetModule_update_goal(TargetModule *g);
}
void TargetModule_update_goal(TargetModule *g) {
    if (g->target != 0) {
        TargetModule_update_target_velocity(g);
        TargetModule_update_target_pos(g);
        V4 offset = g->actor->pos - g->home;
        float distance = offset.Flat();
        TargetModule_update_octants(g, &offset);
        Character *a = g->actor;
        const V4 &goal = g->goal;
        float z = a->pos.z - g->goal.z;
        float x = a->pos.x - g->goal.x;
        float goalDistance = x * x + z * z;
        if (g->sendsActor) {
            a->steer = goal;
            a->flags308.b2 = 1;
        }
        g->goalDistance = goalDistance;
        g->actor->health.dist_sq = distance;
        if (g->actor->health.flags42.b4 && distance > Tactics_GetFarthestDistSq(&g->target->health)) g->target->health.farthest_attacker = g->actor;
    }
    if (g->alarmed) {
        g->alarmTime += g->clock->frame_time;
        if (g->alarmTime > 5.0f) g->alarmed = 0;
    }
}
