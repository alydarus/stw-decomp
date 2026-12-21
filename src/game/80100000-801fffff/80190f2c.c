/* 80190f2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80190f2c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f428/8018f598 own the child at +0x194. 801910e0 sets its occupant at +0x20, 80190fb8 checks it. 801912f0 tests hidden. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x20];
    void *occupant;
} Slot;

typedef struct {
    u8 pad[0x194];
    Slot *child;
    u8 pad198[0x1b1 - 0x198];
    u8 hidden;
} Ballista3;

u8 fn_800669d8(void);
void fn_801910e0(Ballista3 *, void *);
void fn_801911f4(Ballista3 *, void *);
u8 fn_80191a08(Ballista3 *);

void fn_80190f2c(Ballista3 *ballista, void *actor) {
    if (fn_800669d8() && !ballista->hidden) {
        switch (fn_80191a08(ballista)) {
        case 0: {
            void *occupant = ballista->child->occupant;
            if (!occupant) {
                fn_801910e0(ballista, actor);
            } else if (occupant == actor) {
                fn_801911f4(ballista, actor);
            }
            break;
        }
        }
    }
}
