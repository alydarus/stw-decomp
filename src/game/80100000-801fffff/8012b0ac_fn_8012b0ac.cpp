/* fn_8012b0ac @ 8012b0ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Xbox pair 0xc63f0: may the selector s pick character c? No when c is inactive (+0x6), dead (flags233 0x40) or
 * flagged 0x80, engaged (+0x564 set without +0x56c 0x20; Xbox call 0x27860), over its stats budget while
 * 800a026c (Xbox 0xa0760) is within the limit, not ready (+0x352 0x40 and 0x20), +0x23a 0x10, or, in mode 6, not in
 * the selector's list (Xbox call 0xc61e0). The Xbox tests 0x40 and 0x80 at once (0xc6403 test byte [+0x20b], 3).
 * Grey-area call: the DEAD test goes through a const predicate. Evidence: GC 0x8012b0e4 reloads +0x233 for the 0x80
 * test right after the DEAD test's load at 0x8012b0d8, with no store in between; a plain bit read reuses the byte. */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
/* GC 8012b160 passes the subobject at +0x310; 800a026c reads its pointer at +0x128. GC 8012b150 sign-extends the count byte. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/battlestats_generated.h"
#include "include/game_enums.h"

typedef struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } F8;
struct At310 {
    BattleStats *stats;
    char p4[0x42 - 4]; F8 x42;
    char p43[0x124 - 0x43]; u32 x124;
    void *x128;
};
typedef struct Ch {
    char p0[6]; u16 uid;
    char p8[0xc4 - 8]; int char_type;
    char pc8[0x233 - 0xc8]; F8 x233;
    char p234[0x23a - 0x234]; F8 flags23a;
    char p23b[0x310 - 0x23b]; At310 x310;
    char p43c[0x564 - 0x43c]; u32 x564;
    char p568[0x56c - 0x568]; F8 x56c;
} Ch;
typedef struct Owner {
    char p0[0x310]; BattleStats *x310;
} Owner;
typedef struct Sel {
    char p0[0x24]; Owner *x24;
    char p28[0x90 - 0x28]; Ch **list; u32 count;
    char p98[0xa4 - 0x98]; int mode;
} Sel;

extern "C" f32 FUN_800a026c(void *arg0);

static inline int IsDead(const Ch *c)
{
    return c->x233.b6;
}

static inline u8 engaged(Ch *c)
{
    u8 r = 0;
    if (c->x564 != 0 && !c->x56c.b5) {
        r = 1;
    }
    return r;
}

static inline u8 ready(Ch *c)
{
    u8 r = 0;
    if (c->x310.x42.b6 && c->x310.x42.b5) {
        r = 1;
    }
    return r;
}

static inline u8 listed(Sel *s, Ch *c)
{
    u32 i;
    for (i = 0; i < s->count; i++) {
        if (c == s->list[i]) {
            return 1;
        }
    }
    return 0;
}

extern "C" u8 fn_8012b0ac(Sel *s, Ch *c, f32 limit)
{
    if (c->uid == 0 || IsDead(c) || c->x233.b7) {
        return 0;
    }
    if (c->char_type != CT_THE_SPARTAN && engaged(c)) {
        return 0;
    }
    if ((s8)s->x24->x310->effective_attacker_num + c->x310.x124 >= c->x310.stats->ideal_min_attackers * 2 && FUN_800a026c(&c->x310) <= limit) {
        return 0;
    }
    if (!ready(c)) {
        return 0;
    }
    if (c->flags23a.b4) {
        return 0;
    }
    if (s->mode == 6 && !listed(s, c)) {
        return 0;
    }
    return 1;
}
