/* 80055b08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_KillNearbyEnemies; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   enemies: 8005d87c fills this list with the characters whose alliance bit is set in the row of 8038ca98. order_cur, hp: the same header, health_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct Character { char p0[0xc4]; int char_type; char pc8[0x16c]; Bits flags234; char p235[0x1]; Bits flags236; char p237[0x3]; Bits flags23a; char p23b[0xdf]; s16 hp; char p31c[0x220]; Order *order_cur; char p540[0x48]; Character **enemies; char p58c[0xc]; int enemy_count; };
extern void *D_804575a0[];
extern "C" void Character_TakeImpact(Character *, u16, Character *, int, u8);
/* for every character in the list: calls 8004bd64 with its own hp (health_generated.h, +0x0a) */
extern "C" void Character_KillNearbyEnemies(Character *c) {
    if (!D_804575a0[0]) {
        for (int i = 0; i < c->enemy_count; i++) {
            Character *t = c->enemies[i];
            if (t && t->order_cur && !t->flags23a.b6 && t->char_type != 76 && t->char_type != 57 && t->char_type != 25 && t->char_type != 26) {
                t->flags236.b7 = 1;
                if (c->enemies[i]->flags234.b7) Character_TakeImpact(c->enemies[i], 4, c, c->enemies[i]->hp, 0);
                else if (c->enemies[i]->flags234.b6) Character_TakeImpact(c->enemies[i], 10, c, c->enemies[i]->hp, 0);
                else Character_TakeImpact(c->enemies[i], 2, c, c->enemies[i]->hp, 0);
            }
        }
    }
}
