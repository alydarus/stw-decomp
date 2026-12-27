/* Character_StartMoveByGait @ 80049058  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void Activities_StartMove12_WalkStealthy(char *, const void *to, f32);
void Activities_StartMove19_Crawl(char *, const void *to, f32);
void Activities_StartMove0f_Walk(char *, const void *to, f32);
void Activities_StartMove17_RunStealthy(char *, const void *to, f32);
void Activities_StartMove11_Run(char *, const void *to, f32);
void Activities_StartMove0e_Walk(char *, const void *to, f32);
void Activities_StartMove15_RunScared(char *, const void *to, f32);
void Activities_StartZTargetForward(char *, const void *to);
void Activities_StartZTargetBack(char *, const void *to);
void Activities_StartCircleTarget(char *, void *, const void *to, f32, f32);
void Character_StartMoveByGait(char *p, u32 x, const void *to, f32 y) { switch (x) { case 0: Activities_StartMove0f_Walk(p + 0x24c, to, y); break; case 1: Activities_StartMove11_Run(p + 0x24c, to, y); break; case 8: Activities_StartMove15_RunScared(p + 0x24c, to, y); break; case 2: Activities_StartZTargetForward(p + 0x24c, to); break; case 3: Activities_StartZTargetBack(p + 0x24c, to); break; case 4: case 5: Activities_StartCircleTarget(p + 0x24c, 0, to, 0.0f, y); break; case 7: Activities_StartMove12_WalkStealthy(p + 0x24c, to, y); break; case 9: Activities_StartMove19_Crawl(p + 0x24c, to, y); break; case 10: Activities_StartMove17_RunStealthy(p + 0x24c, to, y); break; case 6: default: Activities_StartMove0e_Walk(p + 0x24c, to, y); break; } }
