/* init_calls @ 800737e0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Game::pages at +0xcc of D_80365D8C as in sibling 800731bc.cpp (Level::Load, std_level.cpp). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct PageSet { char data[1]; } PageSet;
typedef struct Game { char p0[0xcc]; PageSet pages; } Game;
extern Game D_80365D8C;
extern char D_803a8210[];
void fn_8007d114(Game *);
void fn_8007fc34(PageSet *);
void fn_800812c4(void);
void fn_80124b18(char *);
void fn_800737e0(void) { fn_8007d114(&D_80365D8C); fn_8007fc34(&D_80365D8C.pages); fn_800812c4(); fn_80124b18(D_803a8210); }
