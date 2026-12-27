/* 8005c524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_RestoreFromStone; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   kinds: one CharacterKind per character type (8005b5ac stores pointers at +0xa8 and the next table starts at +0x1fc); slot +0x48 is Add (80093f24), +0x4c Remove (80098028).
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   CT_STONE_CHARACTER = 0x16 in game_enums.h, so its slot is at +0x100.
   pos: character_generated.h. */
//CPP
enum { CT_STONE_CHARACTER = 0x16 };
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct W { char p[0x4c]; u8 b4c; char p4d[3]; virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();  virtual void f17(Character *); virtual void f18(Character *); };
struct O { char p[POOL_AT(0xa8)]; W *kinds[0x55]; };
extern "C" void *sda_m6a54;
extern "C" const float sda2_m7330, sda2_m7320;
extern "C" void SpriteEffectsManager_StartDustRestoreFromStone(void *, V3 *);
extern "C" void SpriteEffectsManager_StartImpactRestoreFromStone(void *, V3 *);
extern "C" void Character_DetachFromKind(Character *);
extern "C" void CharacterKind_ClearStone(W *);
static inline void set(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
extern "C" void ActiveCharacters_RestoreFromStone(O *o, Character *p, int k) {
    V3 *v;
    W **slot = (W **)o + k;
    if (slot[42]->b4c) {
        v = &(*(V3 *)&p->pos);
        V3 t;
        float zz;
        SpriteEffectsManager_StartDustRestoreFromStone(sda_m6a54, v);
        zz = v->z + sda2_m7330;
        set(&t, v->x + sda2_m7330, v->y + sda2_m7320, zz);
        SpriteEffectsManager_StartImpactRestoreFromStone(sda_m6a54, &t);
        o->kinds[CT_STONE_CHARACTER]->f17(p);
        Character_DetachFromKind(p);
        slot[42]->f18(p);
    } else CharacterKind_ClearStone(o->kinds[p->char_type]);
}
