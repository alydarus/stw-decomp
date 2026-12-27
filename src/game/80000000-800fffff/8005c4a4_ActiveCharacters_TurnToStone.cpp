/* ActiveCharacters_TurnToStone @ 8005c4a4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   kinds: one CharacterKind per character type (8005b5ac stores pointers at +0xa8 and the next table starts at +0x1fc); slot +0x48 is Add (80093f24), +0x4c Remove (80098028).
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   CT_STONE_CHARACTER = 0x16 in game_enums.h, so its slot is at +0x100. */
//CPP
#include "include/shared/character.h"
#include "include/shared/limits.h"
enum { CT_STONE_CHARACTER = 0x16 };
struct Character;
struct ZB { char p[0x4c]; unsigned char flag; char q[3]; };
struct Z : ZB { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(struct Character *); };
struct X6 { char p[POOL_AT(0xa8)]; Z *kinds[0x55]; };
extern "C" void Character_DetachFromKind(Character *);
extern "C" void CharacterKind_SetStone(Z *);
extern "C" void ActiveCharacters_TurnToStone(X6 *active, Character *y) {
    Z *z = active->kinds[y->char_type];
    if (z->flag) {
        z->v17();
        Character_DetachFromKind(y);
        active->kinds[CT_STONE_CHARACTER]->v18(y);
    } else {
        CharacterKind_SetStone(z);
    }
}
