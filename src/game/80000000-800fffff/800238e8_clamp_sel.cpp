/* 800238e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800238e8 */
//CPP
#include "match/ctx.h"


/* IsPlayer(): the same test of the same field (0xc4, 0 = player) is a helper of the exact siblings 8004c5d8
   (IsPlayer(o), used seven times) and 80026a18 (IsPlayer(type), whose registers need it). The DOL shows its effect here: the
   field is loaded again for the second test (0x800238ec, 0x80023904) with no store or call between, while the third test
   uses the second load again; with the first test written in place there is one load only (35 words against 36). */
struct Actor {
    char p0[0xc4];
    int kind;
    char pc8[0x1ac - 0xc8];
    int animation;
};
struct Leap {
    char p0[4];
    Actor *actor;
    char p8[8];
    float rate;
};
static inline u8 IsPlayer(const Actor *a) { return a->kind == 0; }
extern "C" void fn_800238e8(Leap *l, float distance);
/* how fast the actor moves for the distance it has to cover */
void fn_800238e8(Leap *l, float distance) {
    Actor *a = l->actor;
    if (IsPlayer(a)) {
        l->rate = 1.2f;
        return;
    }
    if (a->kind == 0x15) {
        l->rate = 1.2f;
        return;
    }
    if (a->kind == 9 && a->animation == 0x46) {
        l->rate = 4.0f;
        return;
    }
    if (distance > 4.0f) {
        l->rate = 1.2f;
        return;
    }
    if (distance > 2.0f) {
        l->rate = 1.3333f;
        return;
    }
    l->rate = 1.5f;
}
