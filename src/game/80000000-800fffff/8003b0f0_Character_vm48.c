/* Character_vm48 @ 8003b0f0  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Slot +0xc0 of the Character vtable 803164dc (installed by the constructor 8003fa74, character_generated.h). */
#include "match/ctx.h"
struct Character;
u8 Character_IsFriendOfPlayer(struct Character *);
int Character_vm48(struct Character *c) {
    return Character_IsFriendOfPlayer(c) == 0;
}
