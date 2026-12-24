/* Cutscene_ChangesPlayerWeapon @ 8028f268  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S8f { char pad[0x2c]; s32 w; u8 b; };
s32 Cutscene_ChangesPlayerWeapon(void *a, struct S8f *p) { s32 r = 0; if (p->b != 0) { if (p->w != 0) r = 1; } return r; }
