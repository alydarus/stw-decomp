/* FUN_800f4438 @ 800f4438  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update (800ee928) reads screen at +0xa8. GC 800f464c consumes the forwarded key, value. */
#include "match/ctx.h"

typedef struct MenuScreen MenuScreen;
typedef struct Frontend {
    char x0[0xa8];
    MenuScreen *screen;
} Frontend;

extern void fn_800f464c(MenuScreen *, int key, u8 value);

void fn_800f4438(Frontend *frontend, int key, u8 value) {
    fn_800f464c(frontend->screen, key, value);
}
