/* 800ed4c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Step__6WalkToFP5Pointifff */
//CPP
#include "match/ctx.h"

/* Walks a character to a point and turns it to a heading, one step per frame; true when it is done.
   The difference vector goes through a named pointer because the DOL stores it to the stack
   (0xc(r1) to 0x14(r1) from 0x800ed554) though it only uses the registers. */
typedef unsigned char u8;
struct Point { float x, y, z; };
struct Vector { float x, y, z, w; };
/* turning on the spot (0x8001e79c stops, 0x8001fe58 starts) */
struct TurnState {
    u8 x0 : 2, turned : 1, x3 : 5;    /* turned: the turn has finished */
};
struct Character {
    char p0[0x14];
    Point at;
    char p20[0x50 - 0x20];
    float heading;
    char p54[0x234 - 0x54];
    u8 gone : 1, x234 : 7;
    char p235[0x24c - 0x235];
    TurnState turn;
    char p24d[0x254 - 0x24d];
    int action;
    char p258[0x30c - 0x258];
    u8 x30ca : 4, running : 1, x30cb : 3;
    char p30d[0x4e8 - 0x30d];
    Point goal;
    char p4f4[0x4fb - 0x4f4];
    u8 hasGoal;
    /* drops the goal when it is not near this point */
    void CheckGoal(const Point *p) {
        if (hasGoal && !Near(&goal, p, 0.1f)) hasGoal = 0;
    }
    static u8 Near(const Point *c, const Point *p, float r) {
        if (p->x < c->x - r || p->x > c->x + r) return 0;
        if (p->y < c->y - r || p->y > c->y + r) return 0;
        if (p->z < c->z - r || p->z > c->z + r) return 0;
        return 1;
    }
};
struct Turn;
extern "C" {
extern int sda_m7030;
void Character_StartMoveByAct(Character *, int action, Point *to, float speed);    /* starts a move */
int fn_800ecf7c(int *, Character *, Point *to, int far, float speed);  /* 1 arrived, 2 lost */
void fn_8001e79c(struct TurnState *, int);
void Activities_StartSteerBase_v2(struct TurnState *, float heading, int);
float fabsf_ptr(float *);    /* absolute value */
}
static inline int Round(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float Wrap(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }
enum { START, WALKING, TURN, TURNING, DONE };
struct WalkTo {
    int action;
    int state;
    Character *who;
    u8 Step(Point *to, int how, float heading, float near, float far);
};
u8 WalkTo::Step(Point *to, int how, float heading, float near, float far) {
    Character *c = who;
    Vector d;
    float distance;
    float speed;
    u8 running;
    int now;
    u8 changed;
    if (c->gone) return 0;
    speed = far;
    {
        Vector *pd = &d;
        float dz = c->at.z - to->z;
        float dx = c->at.x - to->x;
        float dy = c->at.y - to->y;
        pd->x = dx;
        pd->y = dy;
        pd->z = dz;
        running = c->running != 0;
        now = c->action;
        float zz = pd->z * pd->z;
        float xx = pd->x * pd->x;
        distance = xx + zz;
    }
    if (running) speed = near;
    if (state != TURNING && !running && distance <= far * far) {
        float off = Wrap(c->heading - heading);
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
            c->CheckGoal(to);
            Character_StartMoveByAct(c, 0xe, to, speed);
        } else {
            c = who;
            c->CheckGoal(to);
            Character_StartMoveByAct(c, 0x10, to, speed);
        }
        state = WALKING;
    }
    if (state == WALKING) {
        int r = fn_800ecf7c(&sda_m7030, who, to, distance > 4.0f, speed);
        if (r == 1) state = TURN;
        else if (r == 2) state = START;
    }
    if (state == TURN) {
        c = who;
        if (heading > 9999.0f) fn_8001e79c(&c->turn, -1);
        else if (c->turn.turned) Activities_StartSteerBase_v2(&c->turn, heading, how);
        state = TURNING;
    }
    if (state == TURNING) {
        if (who->turn.turned) state = DONE;
    }
    action = who->action;
    return state == DONE;
}
