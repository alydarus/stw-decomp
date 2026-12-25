/* Act39_FallLoop_dtor @ 8008317c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 80318234 + 8. As at 8008372c, 800831a0 tests sound.def before passing sound (+0x18) to 8018109c. */
#include "match/ctx.h"
#include "include/shared/character.h"

#include "include/sound.h"

typedef struct Activity_80318234 {
    ActivityData base;
    int x10;
    f32 x14;
    FxHandle sound;
} Activity_80318234;

extern char D_80318234[];
void __dt__8ActivityFv(Activity_80318234 *, int);
void FxHandle_stop(FxHandle *);

Activity_80318234 *__dt__14Act39_FallLoopFv(Activity_80318234 *self) {
    if (self != NULL) {
        self->base.vtbl = D_80318234;
        if (self->sound.def != 0U) {
            FxHandle_stop(&self->sound);
        }
        __dt__8ActivityFv(self, 0);
    }
    return self;
}
