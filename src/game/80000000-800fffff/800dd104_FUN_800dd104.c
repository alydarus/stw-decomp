/* FUN_800dd104 @ 800dd104  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* handler of subsystem 6 of the world (8019465c) */
#include "match/ctx.h"

typedef struct System { char p0[0x10]; char x10[4]; } System;
void fn_80199f00(void *);

void fn_800dd104(System *system) {
    fn_80199f00(system->x10);
}
