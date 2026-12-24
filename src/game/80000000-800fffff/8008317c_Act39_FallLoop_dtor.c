/* Act39_FallLoop_dtor @ 8008317c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 80318234 + 8. As at 8008372c, 800831a0 tests sound.started before passing sound (+0x18) to 8018109c. */
#include "match/ctx.h"
#include "include/w6_types.h"

typedef struct Sound {
    u32 id;
    u32 started;
} Sound;

typedef struct Activity_80318234 {
    ushort flags;
    ushort pad2;
    Character *owner;
    int id;
    void *vtbl;
    int x10;
    f32 x14;
    Sound sound;
} Activity_80318234;

extern char D_80318234[];
void __dt__8ActivityFv(Activity_80318234 *, int);
void FxHandle_stop(Sound *);

Activity_80318234 *Act39_FallLoop_dtor(Activity_80318234 *self) {
    if (self != NULL) {
        self->vtbl = (char *)D_80318234;
        if (self->sound.started != 0U) {
            FxHandle_stop(&self->sound);
        }
        __dt__8ActivityFv(self, 0);
    }
    return self;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity_80318234, AT(Activity_80318234, flags, Shared_ActivityData, flags.all) && AT(Activity_80318234, pad2, Shared_ActivityData, x2) && AT(Activity_80318234, owner, Shared_ActivityData, owner) &&
    AT(Activity_80318234, id, Shared_ActivityData, id) && AT(Activity_80318234, vtbl, Shared_ActivityData, vtbl));
