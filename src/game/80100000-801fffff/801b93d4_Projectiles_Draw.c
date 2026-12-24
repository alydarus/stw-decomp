/* Projectiles_Draw @ 801b93d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The five parts are the ones the member functions take: Salvo (801b9420), Volley (801b956c), Shot (801b9744). */
#include "match/ctx.h"

typedef struct ProjectileGroups {
    char x0[0x350];
    char x350[0x68c - 0x350];
    char x68c[0xa08 - 0x68c];
    char xa08[0xa80 - 0xa08];
    char xa80[1];
} ProjectileGroups;

void Arrows_Draw(char *);
void Axes_Draw(char *);
void Knives_Draw(char *);
void BallistaBolts_Draw(char *);
void MagicBullets_Draw(char *);

void Projectiles_Draw(ProjectileGroups *groups) {
    Arrows_Draw(groups->x0);
    Axes_Draw(groups->x350);
    Knives_Draw(groups->x68c);
    BallistaBolts_Draw(groups->xa08);
    MagicBullets_Draw(groups->xa80);
}
