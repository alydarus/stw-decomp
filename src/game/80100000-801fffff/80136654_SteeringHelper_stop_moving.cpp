/* 80136654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func stop_moving__14SteeringHelperFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
/* the way a character goes, class of 8008ad54 */
/* functions of this file on the shared PathBody */
struct Path : PathBody {
    void SetActive(bool on);
};
/* the module of 80136414 */
struct SteeringHelper {
    char p0[0x24];
    Character *owner;
    char p28[8];
    V4 goal;
    char p40[0x65 - 0x40];
    Bits8 x65;
    void stop_moving();
};
extern "C" char D_8038f4f4[];
extern "C" void PathSlots_Release(char *, PathBody *);
void SteeringHelper::stop_moving() {
    Character *c = owner;
    PathSlots_Release(D_8038f4f4, &c->path);
    c->path.has_goal = 0;
    c->path.last_point = 0;
    ((Path &)c->path).SetActive(false);
    c->path.flags76.b3 = 0;
    c->path.flags76.b6 = 0;
    c->path.flags76.b5 = 1;
    c->path.flags77.b0 = 0;
    c->path.flags76.b7 = 1;
    c->path.flags77.b1 = 0;
    c->path.target = 0;
    goal = owner->pos;
    x65.b6 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Path, sizeof(Path) == sizeof(Shared_PathBody));
