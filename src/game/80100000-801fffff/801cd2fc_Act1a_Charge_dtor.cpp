/* Act1a_Charge_dtor @ 801cd2fc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Class table 8032fe9c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/sound.h"
extern "C" {
/* sound handle at +0x28: id, playing range, as in 801c91f0 */
void FxHandle_stop(FxHandle *);
}
struct Act1a_Charge : Activity {
    u8 x10[0x28 - 0x10];
    FxHandle sound;
    virtual ~Act1a_Charge();
    virtual void Update();       /* 801cd4e4 */
    virtual void AnimEnded();    /* 801cdb60 */
};
Act1a_Charge::~Act1a_Charge() {
    if (sound.def != 0) FxHandle_stop(&sound);
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 1;
}
