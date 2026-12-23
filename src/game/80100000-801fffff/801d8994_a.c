/* a @ 801d8994  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
typedef struct Walker { int x0; int state; } Walker;
typedef struct FormationArea { char p[0x20]; char formation[4]; } FormationArea;
typedef struct TargetAcquireArea { char p[0x8c]; FormationArea *formation_area; } TargetAcquireArea;
/* ACT_GUARD order: owner (+0x20) and target acquire area (+0x74, its formation area at +0x8c), see 801d8bb8 */
typedef struct Ent_ACT_GUARD { char p[0x20]; AIChar *owner; char q[0x40]; float x64, x68; char r[0x8]; TargetAcquireArea *area; int state; } Ent_ACT_GUARD;
void fn_801f054c(void *);
void fn_801d8a18(Ent_ACT_GUARD *);
void Step__6WalkToFP5Pointifff(void *, void *, int, float, float, float);  /* WalkTo::Step (800ed4c0) on the walker at o+0x2d8 */
void fn_801d8994(Ent_ACT_GUARD *t) {
    AIChar *o;
    Walker *walker;
    fn_801f054c(t->area->formation_area->formation);
    o = t->owner;
    if (o->post_set) {
        walker = (Walker *)o->walker;
        if (walker->state == 4) {
            fn_801d8a18(t);
        } else {
            Step__6WalkToFP5Pointifff(walker, o->post_pos, 0x1a, o->post_yaw, t->x64, t->x68);
            t->state = 2;
        }
    }
}
