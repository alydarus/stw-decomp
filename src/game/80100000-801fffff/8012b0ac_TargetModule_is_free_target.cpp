/* TargetModule_is_free_target @ 8012b0ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Xbox pair 0xc63f0: may the selector s pick character c? No when c is inactive (+0x6), dead (flags233 0x40) or
 * flagged 0x80, engaged (+0x564 set without +0x56c 0x20; Xbox call 0x27860), over its stats budget while
 * 800a026c (Xbox 0xa0760) is within the limit, not ready (+0x352 0x40 and 0x20), +0x23a 0x10, or, in mode 6, not in
 * the selector's list (Xbox call 0xc61e0). The Xbox tests 0x40 and 0x80 at once (0xc6403 test byte [+0x20b], 3).
 * Grey-area call: the DEAD test goes through a const predicate. Evidence: GC 0x8012b0e4 reloads +0x233 for the 0x80
 * test right after the DEAD test's load at 0x8012b0d8, with no store in between; a plain bit read reuses the byte. */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
/* GC 8012b160 passes the subobject at +0x310; 800a026c reads its pointer at +0x128. GC 8012b150 sign-extends the count byte. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/gc_types.h"
#include "include/game_enums.h"

typedef struct Sel {
    char p0[0x24]; Character *owner;
    char p28[0x90 - 0x28]; Character **list; u32 count;
    char p98[0xa4 - 0x98]; int mode;
} Sel;

extern "C" f32 Tactics_GetFarthestDistSq(void *arg0);

static inline int IsDead(const Character *c)
{
    return c->flags233.b1;
}

static inline u8 engaged(Character *c)
{
    u8 r = 0;
    if ((u32)c->ladder != 0 && !c->flags56c.b2) {
        r = 1;
    }
    return r;
}

static inline u8 ready(Character *c)
{
    u8 r = 0;
    if (c->health.flags42.b1 && c->health.flags42.b2) {
        r = 1;
    }
    return r;
}

static inline u8 listed(Sel *s, Character *c)
{
    u32 i;
    for (i = 0; i < s->count; i++) {
        if (c == s->list[i]) {
            return 1;
        }
    }
    return 0;
}

extern "C" u8 TargetModule_is_free_target(Sel *s, Character *c, f32 limit)
{
    if (c->uid == 0 || IsDead(c) || c->flags233.b0) {
        return 0;
    }
    if (c->char_type != CT_THE_SPARTAN && engaged(c)) {
        return 0;
    }
    if ((s8)s->owner->health.stats->effective_attacker_num + c->health.attacker_num_sum >= c->health.stats->ideal_min_attackers * 2 && Tactics_GetFarthestDistSq(&c->health) <= limit) {
        return 0;
    }
    if (!ready(c)) {
        return 0;
    }
    if (c->flags23a.b3) {
        return 0;
    }
    if (s->mode == 6 && !listed(s, c)) {
        return 0;
    }
    return 1;
}
