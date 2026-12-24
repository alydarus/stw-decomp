/* 801d7a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_is_end_blocked */
//CPP
#include "match/ctx.h"

// Is there a waiting (b40) character of b's side in front of b? Caller: 801d7838.
// The limit is written inside the loop: the DOL computes it once before the loop from a separately kept reach value
// (0x801d7ac0 fmuls, 0x801d7ac4 fadds, not fused).
struct Character {
    char p[0x14];
    f32 x, y, z;
    char p20[0xac - 0x20];
    f32 height;
    char pb0[0x56c - 0xb0];
    u8 b80 : 1, b40 : 1;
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
    if (b->b80) {
        if (a->side == -1) {
            r = 1;
        } else {
            f32 reach = b->Reach();
            for (u32 i = 0; i < a->count; i++) {
                e = a->list[i].character;
                if (e->b40 && e->b80 && e->y < reach + b->y) {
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
                if (e->b40 && !e->b80 && e->y > b->y - height) {
                    r = 1;
                    break;
                }
            }
        }
    }
    return r;
}
