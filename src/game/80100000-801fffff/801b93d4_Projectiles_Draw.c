/* Projectiles_Draw @ 801b93d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The five parts are the ones the member functions take: Salvo (801b9420), Volley (801b956c), Shot (801b9744). */
#include "match/ctx.h"

typedef struct ProjectileGroups {
    char arrows[0x350];
    char axes[0x68c - 0x350];
    char knives[0xa08 - 0x68c];
    char ballista_bolts[0xa80 - 0xa08];
    char magic_bullets[1];
} ProjectileGroups;

void Arrows_Draw(char *);
void Axes_Draw(char *);
void Knives_Draw(char *);
void BallistaBolts_Draw(char *);
void MagicBullets_Draw(char *);

void Projectiles_Draw(ProjectileGroups *groups) {
    Arrows_Draw(groups->arrows);
    Axes_Draw(groups->axes);
    Knives_Draw(groups->knives);
    BallistaBolts_Draw(groups->ballista_bolts);
    MagicBullets_Draw(groups->magic_bullets);
}
