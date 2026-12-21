/* FUN_8027c5c8 @ 8027c5c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) member address &D.x: base+lo then addi off; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0x44 is the light number: 8027c444 stores there the id that 800e0304 returns ("takes the next light"), and
 * 800e0794 selects the 0x100-byte light with it. */
#include "match/ctx.h"
void fn_800e0794(int, int);
extern struct G { char pad[0x14]; int x; } D_8038D9E0;
struct Item { char p0[0x44]; u8 light; };
void fn_8027c5c8(struct Item *item) {
    fn_800e0794((int)&D_8038D9E0.x, item->light);
}
