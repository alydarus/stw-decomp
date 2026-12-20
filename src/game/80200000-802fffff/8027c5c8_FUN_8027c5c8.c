/* FUN_8027c5c8 @ 8027c5c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) member address &D.x: base+lo then addi off */
#include "match/ctx.h"
void fn_800e0794(int, int);
extern struct G { char pad[0x14]; int x; } D_8038D9E0;
void fn_8027c5c8(char *r3) {
    fn_800e0794((int)&D_8038D9E0.x, *(u8 *)(r3 + 0x44));
}
