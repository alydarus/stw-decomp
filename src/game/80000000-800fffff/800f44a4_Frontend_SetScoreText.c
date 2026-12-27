/* Frontend_SetScoreText @ 800f44a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update (800ee928) reads screen at +0xa8. GC 800f4e54 consumes the forwarded line, text. */
#include "match/ctx.h"

typedef struct MenuScreen MenuScreen;
typedef struct Frontend {
    char x0[0xa8];
    MenuScreen *screen;
} Frontend;

extern void MenuScreen_SetScoreText(MenuScreen *, u8 line, const char *text);

void Frontend_SetScoreText(Frontend *frontend, u8 line, const char *text) {
    MenuScreen_SetScoreText(frontend->screen, line, text);
}
