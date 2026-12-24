/* PriestessBallPool_QueueSprites @ 801a39dc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * PriestessBall_GetPosition returns the pointer stored at +0x10. The predicate reads xyz from arguments 2 and 3, uses +4/+8 of argument 1 and writes its result at +0. */
#include "match/ctx.h"

typedef struct { f32 x, y, z; } V_801a39dc;
/* DistanceFade_Update reads +4 and +8 of its first argument and writes +0 */
typedef struct { f32 x0, x4, x8; } T_801a39dc;
typedef struct { char p0[0x10]; V_801a39dc *position; char p14[0x1a64 - 0x14]; T_801a39dc distance_fade; } P_801a39dc;
typedef struct { char p0[8]; int used; char pc[4]; P_801a39dc **items; } O_801a39dc;
typedef struct { char p0[0x1c]; V_801a39dc x1c; } G_801a39dc;

extern G_801a39dc D_803849c8;
V_801a39dc *PriestessBall_GetPosition(P_801a39dc *);
u8 DistanceFade_Update(T_801a39dc *, V_801a39dc *, V_801a39dc *);
void PriestessBall_QueuePages(P_801a39dc *);

static inline u8 test_801a39dc(P_801a39dc *p) {
    return DistanceFade_Update(&p->distance_fade, PriestessBall_GetPosition(p), &D_803849c8.x1c);
}

void PriestessBallPool_QueueSprites(O_801a39dc *o) {
    int i;
    for (i = 0; i < o->used; i++) {
        if (test_801a39dc(o->items[i])) {
            PriestessBall_QueuePages(o->items[i]);
        }
    }
}
