/* OverlaySprites_ctor @ 800d1624  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d163c destroys Lists.a and Lists.b via 800746a8 and 8005dd68. 800d1a5c frees the same arrays at +0 and +8. */
#include "match/ctx.h"

typedef struct ListA { void *data; int count; } ListA;
typedef struct ListB { void *data; int count; } ListB;
typedef struct Lists { ListA a; ListB b; } Lists;

void __ct__14OverlaySpritesFv(Lists *lists) {
    lists->a.data = NULL;
    lists->a.count = 0;
    lists->b.data = NULL;
    lists->b.count = 0;
}
