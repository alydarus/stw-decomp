/* FUN_8025fa68 @ 8025fa68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 records actions 3, 4 and 5 at +0x5c. 8025fad0 and 8025fb80 reroll when the
   step at +0x58 repeats that value. 8025f860 calls all three selectors. */
#include "match/ctx.h"

typedef struct {
    char p0[0x58];
    int step;
    int lastAction;
} FighterControl;

extern char sda13_m6630;
extern u8 sda13_m627a;
int fn_80206120(char *, int);

void fn_8025fa68(FighterControl *control)
{
    int roll = fn_80206120(&sda13_m6630, 100);
    if (control->lastAction == 3 || sda13_m627a > 1 || roll < 30)
        control->step = 5;
    else
        control->step = 3;
}
