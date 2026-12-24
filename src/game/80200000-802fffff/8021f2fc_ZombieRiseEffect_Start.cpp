/* ZombieRiseEffect_Start @ 8021f2fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match)
 * Fills a command: time 0, position copied from pos, next_puff cleared, a delay of 60 frames (8021ef84 counts both down); then passes pos to the manager at
 * sda13_m6a54 through wrap_if_field_801974e8 and SpriteEffectsManager_StartImpactZombieRise_a.
 * GC 801974f4..7500 forwards r4 unchanged to 800b9cf8, which reads all four components in 800b9d5c..74.
 * 801cd6f0..714 passes a stack V4. SpriteEffectsManager_StartImpactZombieRise_a saves its r4 at 80197684 and forwards the position at 801976dc..e0. */
#include "match/ctx.h"

typedef struct V4 { f32 x; f32 y; f32 z; f32 w; } V4;
typedef struct Cmd { int delay; int x4; V4 pos; f32 time; int next_puff; } Cmd;
typedef struct Mgr Mgr;

extern "C" {
extern Mgr *sda13_m6a54;
void SpriteEffectsManager_StartDustThud(Mgr *m, const V4 *pos);
void SpriteEffectsManager_StartImpactZombieRise_a(Mgr *m, const V4 *pos);

void ZombieRiseEffect_Start(Cmd *c, const V4 *pos)
{
    c->time = 0.0f;
    c->pos.x = pos->x;
    c->pos.y = pos->y;
    c->pos.z = pos->z;
    c->pos.w = pos->w;
    c->next_puff = 0;
    c->delay = 60;
    SpriteEffectsManager_StartDustThud(sda13_m6a54, pos);
    SpriteEffectsManager_StartImpactZombieRise_a(sda13_m6a54, pos);
}
}
