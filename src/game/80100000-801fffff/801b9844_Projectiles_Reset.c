/* Projectiles_Reset @ 801b9844  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Clears the nine projectile pools of the object that 801b93d4 draws; 801b9b00 is the reset of the second one. */
#include "match/ctx.h"

typedef struct ProjectileGroups {
    char arrows[0x350];
    char axes[0x68c - 0x350];
    char knives[0x9c8 - 0x68c];
    char fireballs[0xa08 - 0x9c8];
    char ballista_bolts[0xa50 - 0xa08];
    char catapult_shots[0xa80 - 0xa50];
    char magic_bullets[0xac4 - 0xa80];
    char homing_fireballs[0xde8 - 0xac4];
    char sejanus_fireballs[1];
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
    Arrows_Reset(groups->arrows);
    Axes_Reset(groups->axes);
    Knives_Reset(groups->knives);
    Fireballs_Reset(groups->fireballs);
    SejanusFireballs_Reset(groups->sejanus_fireballs);
    BallistaBolts_Reset(groups->ballista_bolts);
    CatapultShots_Reset(groups->catapult_shots);
    MagicBullets_Reset(groups->magic_bullets);
    HomingFireballs_Reset(groups->homing_fireballs);
}
