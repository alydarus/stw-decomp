/* ctor_gen2_80287138 @ 80287138  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
/* Destructor body of an activity (vtable 8033fa5c) whose base (vtable 8033fad4) is destroyed by 80023018: the same
   steps as 802861cc, a second 801edb64 call, then the base destructor in line. */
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
extern char D_8033FA5C[];
extern char D_8033FAD4[];
extern char D_8038D9E0[];
void PowerState_leave_rage_mode(PowerState *);
void SceneLighting_RestoreColour(char *);
void __dt__17Activity_80311bc0Fv(Act *, int);

Act *fn_80287138(Act *p) {
    if (p != 0) {
        p->vtbl = D_8033FA5C;
        p->owner->invulnerable = 0;
        PowerState_leave_rage_mode(p->owner->power);
        SceneLighting_RestoreColour(D_8038D9E0);
        p->owner->f236_04 = 0;
        PowerState_leave_rage_mode(p->owner->power);
        if (p != 0) {
            p->vtbl = D_8033FAD4;
            __dt__17Activity_80311bc0Fv(p, 0);
        }
    }
    return p;
}
