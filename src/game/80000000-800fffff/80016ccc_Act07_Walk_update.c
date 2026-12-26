/* Act07_Walk_update @ 80016ccc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803118e0 of Act07_Walk_dtor (8001be78), id 7; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0xb, played by the constructor 80016b14, is COMMON\WALK. */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct OwnActivity { ActivityData base; };
void Character_TurnStepSmooth(struct Character *, u8, f32);    /* prototype as in the matched 80018c14 */

void Update__10Act07_WalkFv(struct OwnActivity *activity) {
    Character_TurnStepSmooth(activity->base.owner, 0, 0.0f);
}
