/* Frontend_SetTextLine @ 800f44c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update (800ee928) reads screen at +0xa8. GC 800f4f10 consumes the forwarded line, text. */
#include "match/ctx.h"

typedef struct MenuScreen MenuScreen;
typedef struct Frontend {
    char x0[0xa8];
    MenuScreen *screen;
} Frontend;

extern void SetText__9TextLinesFUcPCc(MenuScreen *, u8 line, const char *text);

void Frontend_SetTextLine(Frontend *frontend, u8 line, const char *text) {
    SetText__9TextLinesFUcPCc(frontend->screen, line, text);
}
