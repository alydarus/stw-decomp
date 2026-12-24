/* Projectiles_Update @ 801bad00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Per-frame update of the nine projectile pools of the object that 801b9844 clears. */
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

void HomingFireballs_Update__FP12EmitterGroup(char *);
void MagicBullets_Update__FP17ProjectileEmitter(char *);
void CatapultShots_Update(char *);
void BallistaBolts_Update__FP17ProjectileEmitter(char *);
void SejanusFireballs_Update(char *);
void Fireballs_Update(char *);
void Knives_Update(char *);
void Axes_Update__FP12EmitterGroup(char *);
void Arrows_Update(char *);

void Projectiles_Update(ProjectileGroups *groups) {
    Arrows_Update(groups->arrows);
    Axes_Update__FP12EmitterGroup(groups->axes);
    Knives_Update(groups->knives);
    Fireballs_Update(groups->fireballs);
    SejanusFireballs_Update(groups->sejanus_fireballs);
    BallistaBolts_Update__FP17ProjectileEmitter(groups->ballista_bolts);
    CatapultShots_Update(groups->catapult_shots);
    MagicBullets_Update__FP17ProjectileEmitter(groups->magic_bullets);
    HomingFireballs_Update__FP12EmitterGroup(groups->homing_fireballs);
}
