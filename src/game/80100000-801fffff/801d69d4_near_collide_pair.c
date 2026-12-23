/* near_collide_pair @ 801d69d4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d68f4 supplies the pair. Character +0x232 indexes D_8038CA98 and +0x18 is pos_y
 * (character_generated.h). GC 801d7a80 uses height +0xac and the same direction bit as 801d7838.
 * GC 801d6a20 tests the low byte of 801d7448.
 * GC 801d6a0c shifts by the alliance group without a range check (22 groups, character_generated.h). */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x18];
    f32 pos_y;
    char p1c[0xac - 0x1c];
    f32 height;
    char pb0[0x232 - 0xb0];
    u8 alliance_group;
    char p233[0x56c - 0x233];
    u8 direction : 1, : 7;
} Character;

extern u32 D_8038CA98[];
int fn_801d7448(void *, Character *, Character *, f32);
Character *fn_801d6ae8(void *, Character *, Character *);
void fn_801d7598(void *, Character *);
void fn_801d6bac(void *, Character *);

void fn_801d69d4(void *ladder, Character *a, Character *b)
{
    s32 group = a->alliance_group;
    if ((1 << b->alliance_group) & D_8038CA98[(u8)group]) {
        if ((u8)fn_801d7448(ladder, a, b, 0.5f)) {
            Character *selected = fn_801d6ae8(ladder, a, b);
            if (selected) {
                fn_801d7598(ladder, selected);
            }
        }
    } else {
        u8 direction = a->direction;
        if (direction && !b->direction) {
            if (a->pos_y - a->height < b->pos_y) {
                fn_801d6bac(ladder, a);
                fn_801d6bac(ladder, b);
            }
        } else if (!direction && b->direction) {
            if (a->height + a->pos_y > b->pos_y) {
                fn_801d6bac(ladder, a);
                fn_801d6bac(ladder, b);
            }
        }
    }
}
