/* Ent_INTENSE_LIGHTSOURCE_TurnOff @ 8027c5c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) member address &D.x: base+lo then addi off */
#include "match/ctx.h"
typedef struct S8027c5c8 {
    char p0[0x44];
    u8 x44;
} S8027c5c8;
void Lights_TurnOff(void *, int);
extern struct G { char pad[0x14]; int x; } D_8038D9E0;
void Ent_INTENSE_LIGHTSOURCE_TurnOff(S8027c5c8 *r3) {
    Lights_TurnOff(&D_8038D9E0.x, r3->x44);
}
