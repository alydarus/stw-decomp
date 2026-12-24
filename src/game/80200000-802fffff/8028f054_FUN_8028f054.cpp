/* 8028f054 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__12RestartPointFv */
//CPP
#include "match/ctx.h"

struct Entity;
extern char D_8038d9e0[];
extern "C" void SceneLighting_ResetLetterbox(char *);
/* the last checkpoint reached; the one object is at 0x804575a0 */
struct RestartPoint {
    Entity *checkpoint;
    int x4;
    Entity *user;    /* only while Restart runs */
    void Reset();
};
void RestartPoint::Reset() {
    checkpoint = 0;
    SceneLighting_ResetLetterbox(D_8038d9e0);
    x4 = 6;
    user = 0;
}
