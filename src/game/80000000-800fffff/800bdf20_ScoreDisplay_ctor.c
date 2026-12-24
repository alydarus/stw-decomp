/* ScoreDisplay_ctor @ 800bdf20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor of the Hud base of UserInterface (800731bc). */
#include "match/ctx.h"

typedef struct Hud {    /* 800731bc */
    char p0[0x84];
    s8 x84;
    char p85[0x90 - 0x85];
    s8 x90;
    char p91[0xb0 - 0x91];
    s8 xb0;
    char pb1[0xbc - 0xb1];
    s8 xbc;
    char pbd[0xc8 - 0xbd];
    s8 xc8;
    char pc9[0xd0 - 0xc9];
} Hud;

void __ct__12ScoreDisplayFv(Hud *hud) {
    hud->x84 = 3;
    hud->x90 = 3;
    hud->xb0 = 5;
    hud->xbc = 10;
    hud->xc8 = 5;
}
