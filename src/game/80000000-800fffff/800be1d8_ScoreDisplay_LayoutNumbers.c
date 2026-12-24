/* 800be1d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreDisplay_LayoutNumbers */
#include "match/score_display.h"
extern void SpriteRun_Set(void *, void *, int, unsigned);
void ScoreDisplay_LayoutNumbers(ScoreDisplay *score, void *slots, int first, unsigned index) {
    SpriteRun_Set(&score->count_digits, slots, first, index);
    index += 3;
    while (index >= 16) { first++; index -= 16; }
    SpriteRun_Set(&score->old_count_digits, slots, first, index);
    index += 3;
    while (index >= 16) { first++; index -= 16; }
    SpriteRun_Set(&score->xa8, slots, first, index);
    index += 5;
    while (index >= 16) { first++; index -= 16; }
    SpriteRun_Set(&score->xb4, slots, first, index);
    index += 10;
    while (index >= 16) { first++; index -= 16; }
    SpriteRun_Set(&score->xc0, slots, first, index);
    index += 5;
    while (index >= 16) { first++; index -= 16; }
}
