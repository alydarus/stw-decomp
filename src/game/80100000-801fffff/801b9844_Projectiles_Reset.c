/* Projectiles_Reset @ 801b9844  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Clears the nine projectile pools of the object that 801b93d4 draws; 801b9b00 is the reset of the second one. */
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

void Arrows_Reset(char *);
void Axes_Reset(char *);
void Knives_Reset(char *);
void Fireballs_Reset(char *);
void SejanusFireballs_Reset(char *);
void BallistaBolts_Reset(char *);
void CatapultShots_Reset(char *);
void MagicBullets_Reset(char *);
void HomingFireballs_Reset(char *);

void Projectiles_Reset(ProjectileGroups *groups) {
    Arrows_Reset(groups->x0);
    Axes_Reset(groups->x350);
    Knives_Reset(groups->x68c);
    Fireballs_Reset(groups->x9c8);
    SejanusFireballs_Reset(groups->xde8);
    BallistaBolts_Reset(groups->xa08);
    CatapultShots_Reset(groups->xa50);
    MagicBullets_Reset(groups->xa80);
    HomingFireballs_Reset(groups->xac4);
}
