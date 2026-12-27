/* 8005c328 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_ChangeType; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   kinds: one CharacterKind per character type (8005b5ac stores pointers at +0xa8 and the next table starts at +0x1fc); slot +0x48 is Add (80093f24), +0x4c Remove (80098028).
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   health: stats and hp, with max_health at +0x52 of the stats (health_generated.h, battlestats_generated.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef short s16;
struct Character;
struct W { char p[0x50]; virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void Remove(Character *); virtual void v18(Character *); };
struct ActiveCharacters { char p[POOL_AT(0xa8)]; W *kinds[0x55]; };
extern "C" void Character_DetachFromKind(Character *);
extern "C" void Character_SetWeaponAnims(Character *, W *, int);
extern "C" void SetTypeFromOwner__7TacticsFv(Health *);
extern "C" void ActiveCharacters_ChangeType(ActiveCharacters *g, Character *e, int k, u8 f);
void ActiveCharacters_ChangeType(ActiveCharacters *g, Character *e, int k, u8 f) {
    if (f) {
        float r = (float)e->health.hp / (float)e->health.stats->max_health;
        float v;
        g->kinds[e->char_type]->Remove(e);
        Character_DetachFromKind(e);
        g->kinds[k]->v18(e);
        Character_SetWeaponAnims(e, g->kinds[k], k);
        SetTypeFromOwner__7TacticsFv(&e->health);
        v = r * (float)e->health.stats->max_health;
        if (v < 10.0f) v = 10.0f;
        e->health.hp = (int)v;
    } else {
        g->kinds[e->char_type]->Remove(e);
        Character_DetachFromKind(e);
        g->kinds[k]->v18(e);
    }
}
