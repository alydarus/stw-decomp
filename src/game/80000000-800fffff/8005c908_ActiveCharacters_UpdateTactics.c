/* ActiveCharacters_UpdateTactics @ 8005c908  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   8009f538 is SetTypeFromOwner of the block at Character +0x310 (class Tactics there, Health in health_generated.h). */
#include "match/ctx.h"
typedef struct Character { char p0[0x310]; char health[0x44]; char p354[0xea0 - 0x354]; } Character;
typedef struct ActiveCharacters { char p0[8]; Character *characters; int xc; u32 count; } ActiveCharacters;
void SetTypeFromOwner__7TacticsFv(char *);
void ActiveCharacters_UpdateTactics(ActiveCharacters *a) {
    u32 i;
    for (i = 0; i < a->count; i++) SetTypeFromOwner__7TacticsFv(a->characters[i].health);
}
