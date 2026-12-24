/* Ent_SHRINE_ResolveLinks @ 80232c6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80232c6c {
    char p0[0x34];
    s32 flipbook;
    char p38[0x10];
    s32 model;
} S80232c6c;
extern char D_80359CE0[];
void Ent_SHRINE_ResolveLinks(S80232c6c *arg0) {
    arg0->model = (s32) ((*(s32 *)(D_80359CE0 + 368)) + (arg0->flipbook * 0x68));
}
