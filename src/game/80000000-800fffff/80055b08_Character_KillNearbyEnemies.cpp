/* 80055b08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_KillNearbyEnemies; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   enemies: 8005d87c fills this list with the characters whose alliance bit is set in the row of 8038ca98. order_cur, hp: the same header, health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
struct Order;
extern void *D_804575a0[];
extern "C" void Character_TakeImpact(Character *, u16, Character *, int, u8);
/* for every character in the list: calls 8004bd64 with its own hp (health_generated.h, +0x0a) */
extern "C" void Character_KillNearbyEnemies(Character *c) {
    if (!D_804575a0[0]) {
        for (int i = 0; i < c->enemy_count; i++) {
            Character *t = c->enemies.items[i];
            if (t && t->order_cur && !t->flags23a.b1 && t->char_type != 76 && t->char_type != 57 && t->char_type != 25 && t->char_type != 26) {
                t->flags236.b0 = 1;
                if (c->enemies.items[i]->flags234.b0) Character_TakeImpact(c->enemies.items[i], 4, c, c->enemies.items[i]->health.hp, 0);
                else if (c->enemies.items[i]->flags234.b1) Character_TakeImpact(c->enemies.items[i], 10, c, c->enemies.items[i]->health.hp, 0);
                else Character_TakeImpact(c->enemies.items[i], 2, c, c->enemies.items[i]->health.hp, 0);
            }
        }
    }
}
