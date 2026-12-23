/* FUN_801b9844 @ 801b9844  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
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

void fn_801b98b0(char *);
void fn_801b9b00(char *);
void fn_801b9d4c(char *);
void fn_801b9f98(char *);
void fn_801ba1d4(char *);
void fn_801ba410(char *);
void fn_801ba64c(char *);
void fn_801ba880(char *);
void fn_801baabc(char *);

void fn_801b9844(ProjectileGroups *groups) {
    fn_801b98b0(groups->x0);
    fn_801b9b00(groups->x350);
    fn_801b9d4c(groups->x68c);
    fn_801b9f98(groups->x9c8);
    fn_801ba1d4(groups->xde8);
    fn_801ba410(groups->xa08);
    fn_801ba64c(groups->xa50);
    fn_801ba880(groups->xa80);
    fn_801baabc(groups->xac4);
}
