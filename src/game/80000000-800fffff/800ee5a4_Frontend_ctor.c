/* Frontend_ctor @ 800ee5a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor of a level (800de878): base class 800f43e4, then its own table. */
#include "match/ctx.h"

typedef struct Frontend { char *vtable; char p4[0xa8 - 4]; int screen; } Frontend;    /* 800de878 */
extern char D_80323238[];
void GamePart_ctor(Frontend *);

Frontend *Frontend_ctor(Frontend *level) {
    GamePart_ctor(level);
    level->vtable = D_80323238;
    level->screen = 0;
    return level;
}
