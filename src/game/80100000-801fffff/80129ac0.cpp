/* 80129ac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80129ac0 */
/* ORIGINAL READS UNSET VALUE: f30 at 80129b44: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4 &operator=(const Vec4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    Vec4(float x, float y, float z) : x(x), y(y), z(z) {}
    float Flat() const { return x * x + z * z; }
};
static inline Vec4 operator-(const Vec4 &a, const Vec4 &b) { return Vec4(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Actor {
    char p0[0x14];
    Vec4 position;
    char p24[0x2e4 - 0x24];
    Vec4 goal;
    char p2f4[0x308 - 0x2f4];
    u8 g0 : 1, g1 : 1, hasGoal : 1;
    char p309[0x320 - 0x309];
    float distance;                 /* squared, to the home point */
    char p324[0x352 - 0x324];
    u8 h0 : 1, h1 : 1, h2 : 1, h3 : 1, hunting : 1;
};
struct Target { char p0[0x310]; char sight[0x128]; Actor *hunter; };
struct Clock { char p0[0x118]; float elapsed; };
struct Guard {
    char p0[0x24];
    Actor *actor;
    Clock *clock;
    Target *target;
    char p30[0x3c - 0x30];
    u8 i0 : 1, sendsActor : 1;
    char p3d[0x54 - 0x3d];
    Vec4 home;
    Vec4 goal;
    char p74[4];
    float goalDistance;
    float alarmTime;
    char p80[8];
    u32 alarmed;
};
extern "C" {
void fn_80129dd4(Guard *);
void fn_80129c44(Guard *);
void FUN_8012a0bc(Guard *, Vec4 *);
float Tactics_GetFarthestDistSq(void *);
void fn_80129ac0(Guard *g);
}
void fn_80129ac0(Guard *g) {
    if (g->target != 0) {
        fn_80129dd4(g);
        fn_80129c44(g);
        Vec4 offset = g->actor->position - g->home;
        float distance = offset.Flat();
        FUN_8012a0bc(g, &offset);
        Actor *a = g->actor;
        const Vec4 &goal = g->goal;
        float z = a->position.z - g->goal.z;
        float x = a->position.x - g->goal.x;
        float goalDistance = x * x + z * z;
        if (g->sendsActor) {
            a->goal = goal;
            a->hasGoal = 1;
        }
        g->goalDistance = goalDistance;
        g->actor->distance = distance;
        if (g->actor->hunting && distance > Tactics_GetFarthestDistSq(g->target->sight)) g->target->hunter = g->actor;
    }
    if (g->alarmed) {
        g->alarmTime += g->clock->elapsed;
        if (g->alarmTime > 5.0f) g->alarmed = 0;
    }
}
