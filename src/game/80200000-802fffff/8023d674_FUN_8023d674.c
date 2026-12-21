/* FUN_8023d674 @ 8023d674  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC door table 8033d2b8. 8023d350 tests +0xa2 to run the closing
   timer even with occupants. 8023d09c clears it at motion end. Enter
   and Leave reset +0xa4. 8023d690 passes the door in r3 to 80066840. */
#include "match/ctx.h"

typedef struct {
    char pad[0xa2];
    u8 forceClose;
    float timer;
} Door;

extern float sda13_m7c30;
extern void fn_80066840(Door *);

void fn_8023d674(Door *door)
{
    door->forceClose = 1;
    door->timer = sda13_m7c30;
    fn_80066840(door);
}
