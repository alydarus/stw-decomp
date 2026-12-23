/* 800be1d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800be1d8 */
#include "match/score_display.h"
extern void fn_800bfcd4(void *, int, int, unsigned);
void fn_800be1d8(ScoreDisplay *score, int slots, int first, unsigned index) {
    fn_800bfcd4(&score->count_digits, slots, first, index);
    index += 3;
    while (index >= 16) { first++; index -= 16; }
    fn_800bfcd4(&score->old_count_digits, slots, first, index);
    index += 3;
    while (index >= 16) { first++; index -= 16; }
    fn_800bfcd4(&score->xa8, slots, first, index);
    index += 5;
    while (index >= 16) { first++; index -= 16; }
    fn_800bfcd4(&score->xb4, slots, first, index);
    index += 10;
    while (index >= 16) { first++; index -= 16; }
    fn_800bfcd4(&score->xc0, slots, first, index);
    index += 5;
    while (index >= 16) { first++; index -= 16; }
}
