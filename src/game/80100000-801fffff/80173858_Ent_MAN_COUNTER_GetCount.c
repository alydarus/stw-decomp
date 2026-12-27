/* 80173858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetHealth__15Ent_MAN_COUNTERFv; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Vtable 0x8032bc2c + 0xfc of ET_MAN_COUNTER (entity type 129 / 0x81: GC 80067ad0 case 129 -> 8026e654 -> 801734f0; Xbox switch 0x136277 case 0x81 = ET_MAN_COUNTER).
 * As in 80173628, the indices (801738ac, 801738f8) and entity/info pointers (80173938..3c) are unchecked.
 * Struct layouts (ActiveCharacters, Alliances, Info, Entity, ET_MAN_COUNTER fields limit/kind/arg) and CharacterType follow sibling 80173628_Ent_MAN_COUNTER_Think.cpp and include/include/game_enums.h. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/game_enums.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p0[POOL_AT(0x350)]; int per_type[0x57]; } ActiveCharacters;
typedef struct { u32 mask[0x16]; } Alliances;
typedef struct { char p0[0xc]; u16 xc; } Info;
typedef struct { char p0[0x30]; Info *info; } Entity;
typedef struct { char p0[0x20]; unsigned limit; int kind; int arg; } ET_MAN_COUNTER;

extern ActiveCharacters D_80358f58;
extern Alliances D_8038ca98;
extern char D_8035b330[];
extern int AllianceGroups_GetCount(Alliances *, u8);
extern Entity *EntityManager_get_entity_mapped(char *, int);

static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98.mask[(u8)b]; }

unsigned GetHealth__15Ent_MAN_COUNTERFv(ET_MAN_COUNTER *o) {
    unsigned n;
    u8 i;
    switch (o->kind) {
    case 0:
        n = D_80358f58.per_type[(enum CharacterType)o->arg];
        break;
    case 1:
        n = AllianceGroups_GetCount(&D_8038ca98, o->arg);
        break;
    case 2:
        n = 0;
        for (i = 0; i < 0x13; i++) {
            if (ally(i, o->arg)) n += AllianceGroups_GetCount(&D_8038ca98, i);
        }
        break;
    case 3:
        n = EntityManager_get_entity_mapped(D_8035b330, o->arg)->info->xc;
        break;
    default:
        return 0;
    }
    return o->limit >= n ? 0 : n - o->limit;
}

