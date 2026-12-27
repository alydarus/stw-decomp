/* 80025c0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10AttackBaseFP9CharacteriP9CharacterPC2V4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.flags235, Character.flags239 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x235 - 0x0];
    Bits flags235;
    char p236[0x239 - 0x236];
    Bits flags239;
};
struct Activity {
    char p0[0xc];
    virtual void v0();
};
/* the base reaction, constructor 80022df4 */
struct V4;
struct CombatActivity : Activity {
    char p10[0x48 - 0x10];
    CombatActivity(Character *c, int id, Character *hit, const V4 *place);
};
/* vtable 80311bac */
struct CombatActivity2 : CombatActivity {
    Bits x48;
    char p49[0x6c - 0x49];
    CombatActivity2(Character *c, int id, Character *hit, const V4 *place) : CombatActivity(c, id, hit, place) {
        x48.b7 = 0;
        c->flags235.b2 = 0;
    }
    virtual void v0();
};
/* vtable 80311b84 */
struct AttackBase : CombatActivity2 {
    u8 unread_6c;
    AttackBase(Character *c, int id, Character *hit, const V4 *place);
    virtual void v0();
};
AttackBase::AttackBase(Character *c, int id, Character *hit, const V4 *place)
    : CombatActivity2(c, id, hit, place), unread_6c(0) {
    c->flags239.b3 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, flags235, Shared_Character, flags235) && AT(Character, flags239, Shared_Character, flags239));
