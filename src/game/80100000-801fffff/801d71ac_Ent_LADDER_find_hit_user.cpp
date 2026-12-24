/* 801d71ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_find_hit_user; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d75e4 walks the 12-byte ladder users at +0xa4. GC 801d71ac sets the second
 * character and flag passed to 801d729c as 'up' by 801d7034. GC 801d67f8 sets the used bit.
 * GC 801d7234..48 passes position in r5 and tests the low byte. See character_generated.h
 * for pos (+0x14) and alliance_group (+0x232).
 * GC 801d7228 shifts by the alliance group without a range check (22 groups, character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
 * Character +0x232 0x232: bit number in the table at 0x8038ca98
 */

struct Row {
    Character *unit;
    Character *other;
    struct {
        u8 up : 1;
        u8 used : 1;
        u8 rest : 6;
    } f;
    char p9[3];
    void Set(Character *p, int flag) {
        other = p;
        f.up = flag;
    }
};
struct Ent_LADDER {
    char p0[0xa4];
    Row *rows;
    char pa8[4];
    u32 count;
    bool Get(u32 i, Character **unit) {
        if (!rows[i].f.used) return false;
        *unit = rows[i].unit;
        return true;
    }
};
extern "C" {
extern u32 D_8038ca98[];
u8 Character_BoundsContain(Character *, void *, void *, u8);
}
extern "C" int Ent_LADDER_find_hit_user(Ent_LADDER *o, Character *other, void *point, u8 up, u8 team, u32 skip) {
    for (u32 i = 0; i < o->count; i++) {
        if (i == skip) continue;
        Character *u;
        if (o->Get(i, &u) && ((1 << u->alliance_group) & D_8038ca98[team]) && Character_BoundsContain(u, point, &u->pos, up)) {
            o->rows[i].Set(other, up);
            return 1;
        }
    }
    return 0;
}
