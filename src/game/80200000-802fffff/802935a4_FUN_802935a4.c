/* FUN_802935a4 @ 802935a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Passes the block +0x10 of a system (the shape of 80288cd8, whose twin this is) to 80199f00. */
#include "match/ctx.h"

typedef struct Sys {
    u8 pad0[0x10];
    u8 x10[1];
} Sys;
void fn_80199f00(u8 *);

void fn_802935a4(Sys *s) {
    fn_80199f00(s->x10);
}
