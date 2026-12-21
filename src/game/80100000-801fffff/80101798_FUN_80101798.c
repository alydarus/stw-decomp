/* FUN_80101798 @ 80101798  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80101548 installs the base vtable at +ec. 800f0458 decrements the first particle timer array at +120, freed at 801017dc. */
#include "match/ctx.h"

extern char D_80323390[];

struct Widget_80323390 {
    char pad0[0xec];
    char *vtable;
    char padf0[0x120 - 0xf0];
    u16 *timers;
};

extern void *fn_80101548(void *);

struct Widget_80323390 *fn_80101798(struct Widget_80323390 *widget) {
    fn_80101548(widget);
    widget->vtable = D_80323390;
    widget->timers = NULL;
    return widget;
}
