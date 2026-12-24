/* 80046fa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnDeathDrops; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   drop_types / drop_count: 80046b34 passes death_drop_pickup_type and _count of BattleStats to 80046d04, which stores
   them at +0x5b8 and +0x5bc. pos, char_type: include/include/character_generated.h. */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; char pos[0x10]; char p24[0xc4 - 0x24]; int char_type; char pc8[0x5b8 - 0xc8]; u8 drop_types[4]; int drop_count; } O;
typedef struct { char p[0x2d20]; int v; } G;
extern G D_803c2e54;
extern char D_8035b330[];
extern void EntityManager_throw_pickup(char *, O *, void *, int, int, int, int);
extern void EntityManager_spawn_pickup(char *, O *, void *, int, int, int, int, int, int);
void Character_SpawnDeathDrops(O *o) {
    G *g = &D_803c2e54;
    u8 i;
    for (i = 0; i < 4; i++) {
        int t = o->drop_types[i];
        switch (t) {
        case 0:
            continue;
        case 1: case 2: case 3: case 7: case 8: case 9:
            EntityManager_throw_pickup(D_8035b330, o, o->pos, t, g->v, 0, o->char_type == CT_ROMAN_PRIEST);
            break;
        case 10: case 11: case 12: case 13: case 14: case 15:
            EntityManager_spawn_pickup(D_8035b330, o, o->pos, t, g->v, 0, 1, 0, 0);
            break;
        default:
            EntityManager_spawn_pickup(D_8035b330, o, o->pos, t, o->drop_count, 0, 1, 0, 0);
            break;
        }
        o->drop_types[i] = 0;
    }
    o->drop_count = 0;
}
