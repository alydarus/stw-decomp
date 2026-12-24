/* 800edea0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Walk_StepToWaypoint */
/* Same class as Walk of 800ed910; goal +0x4e8 and walking +0x4fb as set by 8008cbc8 for the navigator at +0x450. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
/* Waypoint step that restarts when the animation changes.
   The animation id is an enum parameter: the DOL loads it (0x800ededc) before it clears the result (0x800edee0) and before the old id (0x800edee4). See [CL158a], [CL178h]. */
typedef unsigned char u8;
typedef enum { ANIM_NONE = -1, ANIM_0 } AnimId;
typedef struct { int last_id; int state; Character *actor; } S;
extern char sda_m7030;
extern "C" void Character_StartMoveByAct(Character *, int, V3 *, float);
extern "C" int Walk_FollowPath(void *, Character *, V3 *, int, float);
static inline u8 inbox(V3 *c, V3 *p, float k) {
    if (p->x < c->x - k || p->x > c->x + k) return 0;
    if (p->y < c->y - k || p->y > c->y + k) return 0;
    if (p->z < c->z - k || p->z > c->z + k) return 0;
    return 1;
}
static inline u8 chg(S *s, AnimId k) {
    u8 r = 0;
    if (s->last_id != k && s->last_id != 0xd3) r = 1;
    return r;
}
extern "C" u8 Walk_StepToWaypoint(S *s, V3 *p, int q, float f) {
    Character *t = s->actor;
    if (t->flags234.b0) return 0;
    if (chg(s, (AnimId)t->activity.data.id) && s->state == 1) s->state = 0;
    if (s->state == 0) {
        Character *a = s->actor;
        if (a->path.has_goal) {
            if (!inbox(&(*(V3 *)&a->path.goal_position), p, 0.1f)) a->path.has_goal = 0;
        }
        Character_StartMoveByAct(a, q, p, f);
        s->state = 1;
    }
    if (s->state == 1) {
        int k = Walk_FollowPath(&sda_m7030, s->actor, p, 1, f);
        if (k == 1) s->state = 4;
        else if (k == 2) s->state = 0;
    }
    s->last_id = (AnimId)s->actor->activity.data.id;
    return s->state == 4;
}

