/* FUN_801b93d4 @ 801b93d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The five parts are the ones the member functions take: Salvo (801b9420), Volley (801b956c), Shot (801b9744). */
#include "match/ctx.h"

typedef struct ProjectileGroups {
    char x0[0x350];
    char x350[0x68c - 0x350];
    char x68c[0xa08 - 0x68c];
    char xa08[0xa80 - 0xa08];
    char xa80[1];
} ProjectileGroups;

void fn_801b9420(char *);
void fn_801b956c(char *);
void fn_801b964c(char *);
void fn_801b9744(char *);
void fn_801b97c4(char *);

void fn_801b93d4(ProjectileGroups *groups) {
    fn_801b9420(groups->x0);
    fn_801b956c(groups->x350);
    fn_801b964c(groups->x68c);
    fn_801b9744(groups->xa08);
    fn_801b97c4(groups->xa80);
}
