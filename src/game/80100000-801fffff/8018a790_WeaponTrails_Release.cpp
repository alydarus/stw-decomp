/* WeaponTrails_Release @ 8018a790  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * For each of the five entries of the table passed (pointers at +0x0, in-use bytes at +0x14) that is in use and
 * whose +0x518 is the object passed: clears the in-use byte, clears bit 0x08 of the entry's +0x50c and sets its
 * +0x508 to 60, then clears bit 0x04 of +0x50c.
 * Written from the binary (no twin with this shape); the only caller, TheSpartanKind_Remove, passes the table at 0x803c6124
 * and its own second argument. The first two entry stores are one inline (the DOL reads the entry pointer once for
 * them and again for the last bit). The object is compared as a pointer, which gives the DOL's operand order
 * (cmplw field, key). Bits: GameCube bit-fields start at the top bit, so 0x08 is b3 and 0x04 is b2.
 * GC 8018a7d0..8018a7dc updates the first mask and timer using one entry pointer; 8018a7e4 reloads the flags for the second mask.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1;
    u8 b3 : 1, b2 : 1, b1 : 1, b0 : 1;
} F8;

typedef struct {
    char p0[0x508];
    int frames;
    F8 flags;
    char p50d[0x518 - 0x50d];
    void *owner;
} E8018a790;

typedef struct {
    E8018a790 *trail[5];
    u8 used[5];
} O8018a790;

/* bit 0x08 off, +0x508 = 60 */
static inline void e_reset(E8018a790 *e) {
    e->flags.b3 = 0;
    e->frames = 60;
}

void WeaponTrails_Release(O8018a790 *o, void *key) {
    s8 i;

    for (i = 0; i < 5; i++) {
        if (o->used[i] && o->trail[i]->owner == key) {
            o->used[i] = 0;
            e_reset(o->trail[i]);
            o->trail[i]->flags.b2 = 0;
        }
    }
}
}
