/* 80142e18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_check_bash */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* Names are guesses. 80143060 (same class, clean) tests the same two bits of the object at A+0x310. The out-of-line call
 * 8013039c takes the address of the difference (80142ee4). */
/* functions of this file on the shared Character */
struct A : Character {
    bool flag() const { return health.stats->flags79.b7 || health.stats->flags7a.b0; }
};
struct B {
    char p0[0x1c];
    int module_index;
    int alt_id;
    bool is3() const { return module_index == 3 || alt_id == 3; }    /* the block module */
};
struct D {
    char p0[0xec];
    B *block;
    B *get() { if (block && block->is3()) return block; return 0; }
};
struct T {
    char p0[0xc5];
    u8 directionOctant;
};
extern "C" int fn_8013039c(int *);
struct O {
    char p0[0x28];
    D *manager;
    Character *host;
    T *navigator;
    char p34[0x64 - 0x34];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;    /* flags64 of melee_module.h */
    char p65[0x6c - 0x65];
    s8 bash_octant;
    bool test(const T *t, s8 k) {
        if (k == 8) return true;
        int v = ((t->directionOctant + 4) & 7) - k;
        return fn_8013039c(&v) < 2;
    }
};
extern "C" void MeleeModule_set_state(O *, int);
extern "C" u8 MeleeModule_check_bash(O *o)
{
    if (o->b6) {
        Character *a = o->host;
        if (((const A *)o->host)->flag()) {
            if (o->manager->get()) {
                if (a->health.dist_sq < 9.0f) {
                    if (o->test(o->navigator, o->bash_octant)) {
                        MeleeModule_set_state(o, 0xc);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
