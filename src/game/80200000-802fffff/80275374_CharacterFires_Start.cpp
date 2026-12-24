/* CharacterFires_Start @ 80275374  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * The object at +0x134 in caller 801bcfd4 has a limit at +0, an index at +4, two bytes
 * at +8 and +9, and a pointer at +0x10. The tests distinguish target+0xc4 == 0 and type == 10.
 * The DOL tests the pointer again at 802753ac after reading +0xc4 at 80275388.
 * The same guarded read occurs in 8004adf0, 8004c5d8 and 801334f0. Here the inline
 * takes a const pointer. The caller tests only the low byte returned by CharacterFire_Start.
 */
#include "match/character_fire.h"

extern "C" u8 CharacterFire_Start(CharacterFire *b, int type, Character *t, void *at, bool zero_kind, bool type10, f32 value);

static inline bool is_player(const Character *t) {
    return t != 0 && t->char_type == 0;
}

extern "C" int CharacterFires_Start(CharacterFires *pool, int type, f32 value, Character *t, void *at) {
    if (t->char_type != 0x3f && t->char_type != 0x48 && pool->count < pool->capacity) {
        bool zero_kind = is_player(t);
        bool type10 = type == 10;
        int spare = 2;
        if (pool->player_burns)
            spare = 1;
        if (pool->mode_10_burns)
            spare--;
        if (pool->count < pool->capacity - spare || zero_kind || type10) {
            if (zero_kind)
                pool->player_burns = 1;
            if (type10)
                pool->mode_10_burns = 1;
            if (CharacterFire_Start(pool->active[pool->count], type, t, at, zero_kind, type10, value)) {
                int slot = pool->count++;
                return pool->active[slot]->index;
            }
        }
    }
    return -1;
}
