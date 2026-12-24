/* fn_8021f2fc @ 8021f2fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match)
 * Fills a command: time 0, position copied from pos, +0x1c cleared, kind 60; then passes pos to the manager at
 * sda13_m6a54 through wrap_if_field_801974e8 and SpriteEffectsManager_StartImpact_80197674.
 * GC 801974f4..7500 forwards r4 unchanged to 800b9cf8, which reads all four components in 800b9d5c..74.
 * 801cd6f0..714 passes a stack V4. SpriteEffectsManager_StartImpact_80197674 saves its r4 at 80197684 and forwards the position at 801976dc..e0. */
#include "match/ctx.h"

typedef struct V4 { f32 x; f32 y; f32 z; f32 w; } V4;
typedef struct Cmd { int kind; int x4; V4 pos; f32 time; int x1c; } Cmd;
typedef struct Mgr Mgr;

extern "C" {
extern Mgr *sda13_m6a54;
void SpriteEffectsManager_StartDust_801974e8(Mgr *m, const V4 *pos);
void SpriteEffectsManager_StartImpact_80197674(Mgr *m, const V4 *pos);

void fn_8021f2fc(Cmd *c, const V4 *pos)
{
    c->time = 0.0f;
    c->pos.x = pos->x;
    c->pos.y = pos->y;
    c->pos.z = pos->z;
    c->pos.w = pos->w;
    c->x1c = 0;
    c->kind = 60;
    SpriteEffectsManager_StartDust_801974e8(sda13_m6a54, pos);
    SpriteEffectsManager_StartImpact_80197674(sda13_m6a54, pos);
}
}
