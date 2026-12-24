/* EntityManager_change_level_by_name @ 8006b310  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80361984[];
void *Sections_Get(char *, void *);
void EntityManager_change_level(char *, void *);
void EntityManager_change_level_by_name(char *p, void *a) { EntityManager_change_level(p, Sections_Get(D_80361984, a)); }
