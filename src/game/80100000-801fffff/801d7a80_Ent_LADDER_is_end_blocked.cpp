/* 801d7a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_is_end_blocked */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

// Is there a waiting (b40) character of b's side in front of b? Caller: 801d7838.
// The limit is written inside the loop: the DOL computes it once before the loop from a separately kept reach value
// (0x801d7ac0 fmuls, 0x801d7ac4 fadds, not fused).
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    f32 Reach() const { return 2.0f * (height / 3.0f); }
};
struct Entry { Character *character; int pad[2]; };
struct Queue {
    char p[0xa4];
    Entry *list;
    char pa8[4];
    u32 count;
    char pb0[0xcc - 0xb0];
    int side;
};

extern "C" int Ent_LADDER_is_end_blocked(Queue *a, const Character *b)
{
    int r = 0;
    Character *e;
    if (b->flags56c.b0) {
        if (a->side == -1) {
            r = 1;
        } else {
            f32 reach = ((const CharacterFns *)b)->Reach();
            for (u32 i = 0; i < a->count; i++) {
                e = a->list[i].character;
                if (e->flags56c.b1 && e->flags56c.b0 && e->pos.y < reach + b->pos.y) {
                    r = 1;
                    break;
                }
            }
        }
    } else {
        if (a->side == 1) {
            r = 1;
        } else {
            f32 height = b->height;
            for (u32 i = 0; i < a->count; i++) {
                e = a->list[i].character;
                if (e->flags56c.b1 && !e->flags56c.b0 && e->pos.y > b->pos.y - height) {
                    r = 1;
                    break;
                }
            }
        }
    }
    return r;
}
