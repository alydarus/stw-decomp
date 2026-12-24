/* Squad_RemoveCharacter @ 801465ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/character.h"
/* 0x20-byte slot of the table walked by 801463f0: a character, a use count at +0xc */
typedef struct CharSlot {
    Character *c;
    u8 x4[4];
    s32 x8;
    u16 xc;
    s16 xe;
    s8 x10;
    s8 x11;
    s16 x12;
    s16 x14;
    u8 x16[2];
    s32 x18;
    u8 x1c[4];
} CharSlot;
void GroupLink_Unlink(Character **, Character *);

void Squad_RemoveCharacter(CharSlot *s, Character *c) {
    if (s->xc == 0) {
        c->crowd = 0;
        c->crowd_key = 0;
        return;
    }
    GroupLink_Unlink(&s->c->chain_self, c);
    c->crowd = 0;
    c->crowd_key = 0;
    s->xc = s->xc - 1;
}
