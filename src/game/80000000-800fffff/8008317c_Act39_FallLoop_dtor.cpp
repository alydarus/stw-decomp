/* Act39_FallLoop_dtor @ 8008317c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 80318234 + 8. As at 8008372c, 800831a0 tests sound.def before passing sound (+0x18) to 8018109c. */
#include "match/ctx.h"
#include "include/shared/character.h"

#include "include/sound.h"

extern "C" void FxHandle_stop(FxHandle *);
struct Act39_FallLoop : Activity {
    int x10;
    f32 x14;
    FxHandle sound;
    virtual ~Act39_FallLoop();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act39_FallLoop::~Act39_FallLoop() {
    if (sound.def != 0U) FxHandle_stop(&sound);
}
