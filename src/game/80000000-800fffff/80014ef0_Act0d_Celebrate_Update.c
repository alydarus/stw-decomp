/* Act0d_Celebrate_Update @ 80014ef0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80311738. 0x80360434 + 4: time of one step. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct { char p0[8]; f32 length; } AnimEntry;
typedef struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; } Skeleton;
/* fields as in the other activity files (80013e30) */
typedef struct {
    Bits8 flags;
    u8 x1[3];
    Character *owner;
    int id;
    void *vtable;
    f32 time;
    int x14;
    void *x18;
} OwnActivity;
extern f32 D_80360434[];

void Act0d_Celebrate_Update(OwnActivity *a) {
    Character *c = a->owner;
    if (!c->flags236.b5 && !c->flags236.b3) c->flags236.b5 = 1;
    if (a->x18) return;
    if (a->time > 0.0f) {
        a->time -= D_80360434[1];
    } else {
        a->flags.b2 = 1;
        a->flags.b1 = 1;
    }
}
