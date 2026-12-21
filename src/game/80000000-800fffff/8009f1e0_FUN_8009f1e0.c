/* FUN_8009f1e0 @ 8009f1e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The Character constructor (8003fa74) passes the record at +0x310 and the character itself. */
#include "match/ctx.h"

struct Character {
    char p0[0xc4];
    s32 type;
};
struct Tactics {
    void *stats;
    struct Character *owner;
    s16 type;
};
extern void idx_8009f258(struct Tactics *);
void fn_8009f1e0(struct Tactics *t, struct Character *character) {
    if (character) {
        t->owner = character;
        idx_8009f258(t);
        t->type = t->owner->type;
    }
}
