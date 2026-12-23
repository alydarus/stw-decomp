/* FUN_800f4480 @ 800f4480  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update (800ee928) reads screen at +0xa8. GC 800f4dbc consumes the forwarded key. */
#include "match/ctx.h"

typedef struct MenuScreen MenuScreen;
typedef struct Frontend {
    char x0[0xa8];
    MenuScreen *screen;
} Frontend;

extern u8 fn_800f4dbc(MenuScreen *, int key);

u8 fn_800f4480(Frontend *frontend, int key) {
    return fn_800f4dbc(frontend->screen, key);
}
