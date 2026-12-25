/* ScoreDisplay_ctor @ 800bdf20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor of the Hud base of UserInterface (800731bc). */
#include "match/score_display.h"

/* how many digits each number has room for */
void __ct__12ScoreDisplayFv(ScoreDisplay *score) {
    score->count_digits.count = 3;
    score->old_count_digits.count = 3;
    score->xa8.count = 5;
    score->xb4.count = 10;
    score->xc0.count = 5;
}
