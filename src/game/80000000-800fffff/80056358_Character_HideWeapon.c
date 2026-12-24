/* Character_HideWeapon @ 80056358  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   weapon_kind: character_generated.h; 0x3c is none (800519ac tests for it the same way).
   saved_weapon: this function moves weapon_kind there before it writes 0x3c. handle: 8005670c. */
#include "match/ctx.h"
typedef struct PlayerProgress { char p0[0x30]; s32 saved_weapon; } PlayerProgress;
typedef struct Character { char p0[0xbc]; PlayerProgress *progress; char pc0[0x5f4 - 0xc0]; s32 weapon_kind; } Character;
u8 PlayerProgress_HasArrowEffect(PlayerProgress *);
void PlayerProgress_StopArrowEffect(PlayerProgress *);

void Character_HideWeapon(Character *c) {
    if (c->weapon_kind != 0x3C) {
        if (PlayerProgress_HasArrowEffect(c->progress) != 0) {
            PlayerProgress_StopArrowEffect(c->progress);
        }
        c->progress->saved_weapon = c->weapon_kind;
        c->weapon_kind = 0x3C;
    }
}
