/* 800ed4c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Step__6WalkToFP2V3ifff */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Walks a character to a point and turns it to a heading, one step per frame; true when it is done.
   The difference vector goes through a named pointer because the DOL stores it to the stack
   (0xc(r1) to 0x14(r1) from 0x800ed554) though it only uses the registers. */
typedef unsigned char u8;
/* turning on the spot (0x8001e79c stops, 0x8001fe58 starts) */
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void CheckGoal(const V3 *p) {
        if (path.has_goal && !Near(&(*(V3 *)&path.goal_position), p, 0.1f)) path.has_goal = 0;
    }
    static u8 Near(const V3 *c, const V3 *p, float r) {
        if (p->x < c->x - r || p->x > c->x + r) return 0;
        if (p->y < c->y - r || p->y > c->y + r) return 0;
        if (p->z < c->z - r || p->z > c->z + r) return 0;
        return 1;
    }
};
struct Turn;
extern "C" {
extern int sda_m7030;
void Character_StartMoveByAct(Character *, int action, V3 *to, float speed);    /* starts a move */
int Walk_FollowPath(int *, Character *, V3 *to, int far, float speed);  /* 1 arrived, 2 lost */
void Activities_StartFrameWait(struct ActivityData *, int);
void Activities_StartSteerBase_v2(struct ActivityData *, float heading, int);
float fabsf_ptr(float *);    /* absolute value */
}
static inline int Round(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float Wrap(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }
enum { START, WALKING, TURN, TURNING, DONE };
struct WalkTo {
    int action;
    int state;
    Character *who;
    u8 Step(V3 *to, int how, float heading, float near, float far);
};
u8 WalkTo::Step(V3 *to, int how, float heading, float near, float far) {
    Character *c = who;
    V4 d;
    float distance;
    float speed;
    u8 running;
    int now;
    u8 changed;
    if (c->flags234.b0) return 0;
    speed = far;
    {
        V4 *pd = &d;
        float dz = c->pos.z - to->z;
        float dx = c->pos.x - to->x;
        float dy = c->pos.y - to->y;
        pd->x = dx;
        pd->y = dy;
        pd->z = dz;
        running = c->state30c.b4 != 0;
        now = c->activity.data.id;
        float zz = pd->z * pd->z;
        float xx = pd->x * pd->x;
        distance = xx + zz;
    }
    if (running) speed = near;
    if (state != TURNING && !running && distance <= far * far) {
        float off = Wrap(c->yaw - heading);
        if (fabsf_ptr(&off) > 0.08726646f) state = TURN;
    } else {
        changed = 0;
        if (action != now && action != 0xd3) changed = 1;
        if (changed) {
            if (state == WALKING) state = START;
            else if (state == TURNING) state = TURN;
        }
    }
    if (state == START) {
        /* the DOL has the goal check in both branches (0x800ed698 and 0x800ed74c) */
        if (now != 0x10 && distance <= 4.0f) {
            c = who;
            ((CharacterFns *)c)->CheckGoal(to);
            Character_StartMoveByAct(c, 0xe, to, speed);
        } else {
            c = who;
            ((CharacterFns *)c)->CheckGoal(to);
            Character_StartMoveByAct(c, 0x10, to, speed);
        }
        state = WALKING;
    }
    if (state == WALKING) {
        int r = Walk_FollowPath(&sda_m7030, who, to, distance > 4.0f, speed);
        if (r == 1) state = TURN;
        else if (r == 2) state = START;
    }
    if (state == TURN) {
        c = who;
        if (heading > 9999.0f) Activities_StartFrameWait(&c->activity.data, -1);
        else if (c->activity.data.flags.half.f2) Activities_StartSteerBase_v2(&c->activity.data, heading, how);
        state = TURNING;
    }
    if (state == TURNING) {
        if (who->activity.data.flags.half.f2) state = DONE;
    }
    action = who->activity.data.id;
    return state == DONE;
}
