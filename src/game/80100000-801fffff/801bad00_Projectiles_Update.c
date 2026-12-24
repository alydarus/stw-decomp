/* Projectiles_Update @ 801bad00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Per-frame update of the nine projectile pools of the object that 801b9844 clears. */
#include "match/ctx.h"

typedef struct ProjectileGroups {
    char x0[0x350];
    char x350[0x68c - 0x350];
    char x68c[0x9c8 - 0x68c];
    char x9c8[0xa08 - 0x9c8];
    char xa08[0xa50 - 0xa08];
    char xa50[0xa80 - 0xa50];
    char xa80[0xac4 - 0xa80];
    char xac4[0xde8 - 0xac4];
    char xde8[1];
} ProjectileGroups;

void fn_801bad6c__FP12EmitterGroup(char *);
void fn_801baed8__FP17ProjectileEmitter(char *);
void CatapultShots_Update(char *);
void fn_801baf88__FP17ProjectileEmitter(char *);
void SejanusFireballs_Update(char *);
void Fireballs_Update(char *);
void Knives_Update(char *);
void fn_801bb0fc__FP12EmitterGroup(char *);
void Arrows_Update(char *);

void Projectiles_Update(ProjectileGroups *groups) {
    Arrows_Update(groups->x0);
    fn_801bb0fc__FP12EmitterGroup(groups->x350);
    Knives_Update(groups->x68c);
    Fireballs_Update(groups->x9c8);
    SejanusFireballs_Update(groups->xde8);
    fn_801baf88__FP17ProjectileEmitter(groups->xa08);
    CatapultShots_Update(groups->xa50);
    fn_801baed8__FP17ProjectileEmitter(groups->xa80);
    fn_801bad6c__FP12EmitterGroup(groups->xac4);
}
