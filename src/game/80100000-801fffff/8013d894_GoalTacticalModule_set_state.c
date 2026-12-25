/* GoalTacticalModule_set_state @ 8013d894  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* sets state s (forced to 6 when s <= 1 and the object at +0xb0 is active) and the animation number at +0xbc */
typedef struct GoalTacticalModule {
    u8 x0[0xa8];
    u32 state;
    u8 xac[4];
    void *goal;
    u8 xb4[8];
    s16 state_priority;
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
} GoalTacticalModule;
u8 Entity_is_enabled_with_parents(void *);
void GoalTacticalModule_set_state(GoalTacticalModule *p, int s) { if (s <= 1) { if (p->goal) { if (Entity_is_enabled_with_parents(p->goal)) s = 6; } } p->state = s; switch (p->state) { case 0: p->state_priority = 3; break; case 1: p->state_priority = 3; break; case 2: p->state_priority = 3; break; case 3: p->state_priority = 67; break; case 4: p->state_priority = 3; break; case 5: p->state_priority = 67; break; case 6: p->a0 = 0; p->state_priority = 0x43; break; case 7: p->state_priority = 67; break; case 8: p->state_priority = 45; break; case 9: p->state_priority = 45; break; } }
