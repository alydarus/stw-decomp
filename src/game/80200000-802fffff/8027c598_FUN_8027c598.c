/* FUN_8027c598 @ 8027c598 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) member address &D.x: base+lo then addi off */
#include "match/ctx.h"
void fn_800e0768(int, int);
extern struct G { char pad[0x14]; int x; } D_8038D9E0;
void fn_8027c598(char *r3) {
    fn_800e0768((int)&D_8038D9E0.x, *(u8 *)(r3 + 0x44));
}
