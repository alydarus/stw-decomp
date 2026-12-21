/* Acta5_Hydra165_Update @ 8015591c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Update: slot +0xc of the activity vtable 0x80323984. The constructor 0x80155774 installs that vtable and stores the activity id 0xa5 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
struct Activity {
    u32 flags;
    struct Character *owner;
    int id;
    void *vtable;
    u8 first;    /* set by the constructor, cleared here */
};
void fn_8001e704(struct Activity *, f32 *, f32);    /* SetMoveGoal__8ActivityFRC4Vec4 */

/* As in GC 8015591c, only xyz are written before 8001e704 copies the four-component goal. */
void Acta5_Hydra165_Update(struct Activity *act) {
    f32 goal[4];
    if (act->first != 0) {
        f32 z = 0.0f;
        goal[0] = z;
        goal[1] = z;
        goal[2] = -270.0f;
        fn_8001e704(act, goal, z);
        act->first = 0;
    }
}
