/* near_ring_post_cond4 @ 800e7404  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager.ring and navigator follow w6_types.h. GC 8012b22c reads target at +0x2c and takes flags in r5/r6, squared distance in f1. GC 800e7558..800e756c writes the pointer, word and flag even if the full-ring handler returns with a null slot. */
#include "match/ctx.h"
#include "match/B/ringm.h"

typedef struct Character Character;
typedef struct { char p0[0x2c]; Character *target; } Navigator;
typedef struct {
    u8 x0;
    char p1[7];
    struct Ring ring;
    char pe0[0x104 - 0xe0];
    Navigator *navigator;
} CombatManager;

extern char D_802F9958[];
u8 fn_8012b22c(Navigator *, Character *, u8, u8, f32);

void fn_800e7404(CombatManager *manager, Character *character)
{
    if (manager->x0 != 0) {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;

        if (character != manager->navigator->target) {
            if (!fn_8012b22c(manager->navigator, character, 0, 1, -1.0f))
                return;
        }

        r_ = &manager->ring;
        RING_POST((char *)manager, 4, D_802F9958 + 0x586, s)
        *(Character **)s = character;
        s->sender = 8;
        s->flag = 1;
    }
}
