/* ctor_gen_80284928 @ 80284928  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Deleting-destructor body of an activity (vtable 8033faac): clears the owner's invulnerable bit, calls 801edb64 on the
   owner's power state, then the Activity destructor 80022bbc. Same shape as the activity destructors of 80012a7c / 80013488. */
#include "match/ctx.h"

/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
typedef struct PowerState PowerState;
typedef struct Character {
    char pad0[0xc0];
    PowerState *power;
    char pad1[0x236 - 0xc4];
    u8 f236_hi : 5, f236_04 : 1, f236_lo : 2;
    char pad2[0x5d0 - 0x237];
    u8 f5d0_hi : 3, invulnerable : 1, f5d0_lo : 4;
} Character;
typedef struct Act { int x0; Character *owner; int x8; void *vtbl; } Act;
extern char D_8033FAAC[];
void PowerState_leave_rage_mode(PowerState *);
void __dt__8ActivityFv(Act *, int);

Act *fn_80284928(Act *p) {
    if (p != 0) {
        p->vtbl = D_8033FAAC;
        p->owner->invulnerable = 0;
        PowerState_leave_rage_mode(p->owner->power);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
