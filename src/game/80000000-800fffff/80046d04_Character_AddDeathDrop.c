/* 80046d04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_AddDeathDrop; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   drop_types / drop_count: 80046b34 passes death_drop_pickup_type and _count of BattleStats to 80046d04, which stores
   them at +0x5b8 and +0x5bc. pos, char_type: include/include/character_generated.h. */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct T { char p0[0x14]; char pos[0x10]; char p24[0xc4 - 0x24]; int char_type; char pc8[0x5b8 - 0xc8]; u8 drop_types[4]; u32 drop_count; } T;
extern struct { char p[0x2d20]; u32 x2d20; } D_803c2e54;
extern char D_8035b330[];
extern void EntityManager_throw_pickup(void *, T *, void *, int, u32, int, int);
extern void EntityManager_spawn_pickup(void *, T *, void *, int, u32, int, int, int, int);
void Character_AddDeathDrop(T *t, int v, u32 arg) {
    u8 cur;
    u8 free = 4;
    u8 i;
    for (i = 0; i < 4; i++) {
        cur = t->drop_types[i];
        switch (cur) {
        case 0:
            free = i;
            continue;
        case 1:
            if (v == 2) { t->drop_types[i] = 2; return; }
        case 2:
            if (v == 3) { t->drop_types[i] = 3; return; }
            break;
        case 7:
            if (v == 8) { t->drop_types[i] = 8; return; }
        case 8:
            if (v == 9) { t->drop_types[i] = 9; return; }
            break;
        case 10:
            if (v == 11) { t->drop_types[i] = 11; return; }
        case 11:
            if (v == 12) { t->drop_types[i] = 12; return; }
            break;
        case 13:
            if (v == 14) { t->drop_types[i] = 14; return; }
        case 14:
            if (v == 15) { t->drop_types[i] = 15; return; }
            break;
        case 4:
            if (v == 5) { t->drop_types[i] = 5; t->drop_count = arg; return; }
        case 5:
            if (v == 6) { t->drop_types[i] = 6; t->drop_count = arg; return; }
            break;
        case 34:
            if (v == 34) { t->drop_types[i] = 34; t->drop_count = arg; return; }
            break;
        }
        if (v == cur) return;
    }
    if (free != 4) {
        t->drop_types[free] = v;
        switch (v) {
        case 1: case 2: case 3: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        default:
            t->drop_count = arg;
            break;
        }
    } else {
        switch (v) {
        case 1: case 2: case 3: case 7: case 8: case 9:
            EntityManager_throw_pickup(D_8035b330, t, t->pos, v, D_803c2e54.x2d20, t->char_type == CT_ROMAN_PRIEST, 0);
            break;
        case 10: case 11: case 12: case 13: case 14: case 15:
            EntityManager_spawn_pickup(D_8035b330, t, t->pos, v, D_803c2e54.x2d20, 0, 1, 0, 0);
            break;
        default:
            EntityManager_spawn_pickup(D_8035b330, t, t->pos, v, arg, 0, 1, 0, 0);
            break;
        }
    }
}
