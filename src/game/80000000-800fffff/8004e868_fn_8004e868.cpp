/* fn_8004e868 @ 8004e868  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   flags233, flags5d0, weapon_kind: include/include/character_generated.h; hp and mode are Health (+0x310) +0xa and +0x3c,
   health_generated.h.
 * Flag byte +0x233 is character_generated.h flags233 (0x40 = DEAD). Returns when dead or blocked (+0x5d0 0x10,
 * state +0x34c 2 or 4, or flags233 0x80); damage is +0x31a, 0x1e for char type 0 (after 800404ac) or 0x14 for 0x37;
 * calls 800468e0 unless +0x5d0 0x10 or state 2/3, then 80050680 with (DEAD and not 0x10) and 30.0f.
 * Grey-area call: the DEAD test goes through a const predicate. Evidence: GC 0x8004e8b0 reloads +0x233 for the 0x80
 * test after the DEAD test's load at 0x8004e880, with only loads in between; a plain bit read reuses the byte.
 * Prototypes: the second argument is passed on as the source character of 800468e0 (Ch *src in signatures_800.csv),
 * so it is a pointer here; 800468e0 gets the damage as s16 (no extsh: the local is s16, loaded with lha). */
/* 80050c88 reads the word at source character +0x5f4. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct O {
    char p0[0xc4]; int char_type;
    char pc8[0x233 - 0xc8]; F8 flags233;
    char p234[0x31a - 0x234]; s16 hp;
    char p31c[0x34c - 0x31c]; int mode;
    char p350[0x5d0 - 0x350]; F8 flags5d0; char p5d1[0x5f4 - 0x5d1]; int weapon_kind;
};

extern "C" {
void fn_800404ac(O *o); /* GC 0x8004e8d8 moves o into r3 just before the call (catalogue: void) */
int fn_800468e0(O *o, s16 dmg, O *src, int f);
void FUN_80050680(O *o, O *src, bool flag, f32 t);
}

static inline bool IsDead(const O *o)
{
    return o->flags233.b6;
}

static inline bool dead_without_10(const O *o)
{
    return IsDead(o) && !o->flags233.b4;
}

static inline u8 blocked(O *o)
{
    u8 r = 0;
    if (o->flags5d0.b4 || o->mode == 2 || o->mode == 4 || o->flags233.b7) {
        r = 1;
    }
    return r;
}

static inline u8 no_hit(O *o)
{
    u8 r = 0;
    if (o->flags5d0.b4 || o->mode == 2 || o->mode == 3) {
        r = 1;
    }
    return r;
}

extern "C" void fn_8004e868(O *o, O *src)
{
    if (IsDead(o)) {
        return;
    }
    if (blocked(o)) {
        return;
    }
    s16 dmg = o->hp;
    if (o->char_type == 0) {
        fn_800404ac(o);
        dmg = 0x1e;
    } else if (o->char_type == 0x37) {
        dmg = 0x14;
    }
    if (!no_hit(o)) {
        fn_800468e0(o, dmg, src, 0);
    }
    FUN_80050680(o, src, dead_without_10(o), 30.0f);
}
