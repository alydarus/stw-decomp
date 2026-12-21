/* FUN_801abf00 @ 801abf00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   o is the object of 0x801ab1a0, whose effects start at +4. Member names are the ones the DOL prints after setting up
   each member (0x801ab1ec); +0xc4 is the member whose count is "gassedents" of effect_requirements.txt (0x8009ab7c). */
#include "match/ctx.h"

typedef struct Effects {
    char p0[4];
    char m_character_breaths[0x10];
    char p14[0xb0];
    char m_characters_gassed[0x10];
    char pd4[0x60];
    char m_character_fires[0x14];
} Effects;

void fn_80246b3c(void *, s32);
u8 fn_8024a734(void *, s32);
u8 fn_8027575c(void *);

void fn_801abf00(Effects *o, s32 character) {
    if ((fn_8027575c(o->m_character_fires) == 0) && (fn_8024a734(o->m_characters_gassed, character) == 0)) {
        fn_80246b3c(o->m_character_breaths, character);
    }
}
