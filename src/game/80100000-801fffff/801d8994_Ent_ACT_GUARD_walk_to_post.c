/* Ent_ACT_GUARD_walk_to_post @ 801d8994  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct Walker { int x0; int state; } Walker;
typedef struct FormationArea { char p[0x20]; char formation[4]; } FormationArea;
typedef struct TargetAcquireArea { char p[0x8c]; FormationArea *formation_area; } TargetAcquireArea;
/* ACT_GUARD order: owner (+0x20) and target acquire area (+0x74, its formation area at +0x8c), see 801d8bb8 */
typedef struct Ent_ACT_GUARD { char p[0x20]; Character *owner; char q[0x40]; float walk_near, walk_far; char r[0x8]; TargetAcquireArea *area; int state; } Ent_ACT_GUARD;
void Formation_update(void *);
void Ent_ACT_GUARD_at_post(Ent_ACT_GUARD *);
void Step__6WalkToFP2V3ifff(void *, void *, int, float, float, float);  /* WalkTo::Step (800ed4c0) on the walker at o+0x2d8 */
void Ent_ACT_GUARD_walk_to_post(Ent_ACT_GUARD *t) {
    Character *o;
    Walker *walker;
    Formation_update(t->area->formation_area->formation);
    o = t->owner;
    if (o->path.post_set) {
        walker = (Walker *)&o->walk_activity;
        if (walker->state == 4) {
            Ent_ACT_GUARD_at_post(t);
        } else {
            Step__6WalkToFP2V3ifff(walker, &o->path.post_pos, 0x1a, o->path.post_yaw, t->walk_near, t->walk_far);
            t->state = 2;
        }
    }
}
