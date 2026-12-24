/* CharacterFires_Start @ 80275374  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * The object at +0x134 in caller 801bcfd4 has a limit at +0, an index at +4, two bytes
 * at +8 and +9, and a pointer at +0x10. The tests distinguish target+0xc4 == 0 and type == 10.
 * The DOL tests the pointer again at 802753ac after reading +0xc4 at 80275388.
 * The same guarded read occurs in 8004adf0, 8004c5d8 and 801334f0. Here the inline
 * takes a const pointer. The caller tests only the low byte returned by CharacterFire_Start.
 */
#include "match/ctx.h"
#include "include/shared/character.h"

struct T_210 { char pad0[0x210]; int x210; };

struct O_80275374 {
    int x0;
    int x4;
    u8 x8;
    u8 x9;
    char pada[0x10 - 0xa];
    T_210 **x10;
};

extern "C" u8 CharacterFire_Start(T_210 *b, int type, Character *t, void *at, bool zero_kind, bool type10, f32 value);

static inline bool has_zero_xc4(const Character *t) {
    return t != 0 && t->char_type == 0;
}

extern "C" int CharacterFires_Start(O_80275374 *pool, int type, f32 value, Character *t, void *at) {
    if (t->char_type != 0x3f && t->char_type != 0x48 && pool->x4 < pool->x0) {
        bool zero_kind = has_zero_xc4(t);
        bool type10 = type == 10;
        int spare = 2;
        if (pool->x8)
            spare = 1;
        if (pool->x9)
            spare--;
        if (pool->x4 < pool->x0 - spare || zero_kind || type10) {
            if (zero_kind)
                pool->x8 = 1;
            if (type10)
                pool->x9 = 1;
            if (CharacterFire_Start(pool->x10[pool->x4], type, t, at, zero_kind, type10, value)) {
                int slot = pool->x4++;
                return pool->x10[slot]->x210;
            }
        }
    }
    return -1;
}
