/* Ent_INTENSE_LIGHTSOURCE_TurnOn @ 8027c598 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) member address &D.x: base+lo then addi off */
#include "match/ctx.h"
typedef struct S8027c598 {
    char p0[0x44];
    u8 x44;
} S8027c598;
void Lights_TurnOn(void *, int);
extern struct G { char pad[0x14]; int x; } D_8038D9E0;
void Ent_INTENSE_LIGHTSOURCE_TurnOn(S8027c598 *r3) {
    Lights_TurnOn(&D_8038D9E0.x, r3->x44);
}
