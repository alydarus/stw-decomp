/* Order_UseBallista_GetBallista @ 8003a344  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80312658. */
#include "match/ctx.h"

typedef struct {
    char p0[0x5c];
    struct Ent_BALLISTA3 *ballista;
} Object_8003a344;

struct Ent_BALLISTA3 *GetBallista__17Order_UseBallistaFv(Object_8003a344 *p) {
    return p->ballista;
}
