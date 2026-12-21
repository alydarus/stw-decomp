/* 80206254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80206254; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Order::actor (+0x20) from sibling 80206340; Character::char_type (+0xc4), health.stats (+0x310) from
   include/include/character_generated.h and w6_types.h; CT_LADON (0x39) from include/include/game_enums.h;
   death_drop_pickups @ 0x80046b34 (data/functions.csv). */
#include "match/ctx.h"
#include "include/game_enums.h"

typedef unsigned char u8;
typedef struct { char p[0x77]; u8 a : 2, b : 2, c : 4; } BattleStats;
typedef struct { BattleStats *stats; } Health;
typedef struct {
    char p[0xc4]; int char_type; char q[0x22c - 0xc8]; float f22c; char r[0x233 - 0x230];
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 1, g4 : 1, g5 : 1, g6 : 1, g7 : 1;
    char s[0x238 - 0x234]; u8 b238; char t[0x310 - 0x239]; Health health;
} Character;
typedef struct { char p[0x20]; Character *actor; char q[0x54 - 0x24]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 2; } O;
extern float D_80360434[];
extern void fn_80206594(O *);
extern void death_drop_pickups(Character *);
extern void fn_802064a0(O *);
extern void fn_80206340(O *);
void fn_80206254(O *o) {
    if (o->f5 && o->actor->b238 == 0) {
        fn_80206594(o);
        return;
    }
    o->actor->f22c += D_80360434[1];
    if (!o->f2 && !o->f3 && o->actor->b238 == 0 && !o->actor->g7) {
        o->f2 = 1;
        death_drop_pickups(o->actor);
    }
    if (o->actor->g3) {
        fn_802064a0(o);
        return;
    }
    if (o->actor->health.stats->b) return;
    if (o->actor->char_type == CT_LADON) return;
    fn_80206340(o);
}
