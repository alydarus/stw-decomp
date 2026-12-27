/* Act02_Stand_Update @ 800139d0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B
 * Name: slot between the destructor and AnimEnded of the class table 0x803117a4 (Act02_Stand).
 * Once the character may stand still (flags236.b5 and b3 clear) his place becomes the goal and the clip starts anew. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* vtable 803117a4 */
struct Act02_Stand : Activity {
    V4 goal;
    virtual ~Act02_Stand();
    virtual void Update();
    virtual void AnimEnded();
};
void Act02_Stand::Update() {
    Character *c = owner;
    if (!c->flags236.b5 && !c->flags236.b3) {
        c->flags236.b5 = 1;
        c = owner;
        goal.x = c->pos.x;
        goal.y = c->pos.y;
        goal.z = c->pos.z;
        goal.w = c->pos.w;
        AnimEnded();
    }
}
