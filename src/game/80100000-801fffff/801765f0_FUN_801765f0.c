/* FUN_801765f0 @ 801765f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801766c4 scales a random interval by 50 frames per second. GC 801765f0 decrements +0x2c,
 * triggers at zero and removes the entity instead of reloading when +0x28 is 1. GC 80176594 identifies the entity. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    f32 minSeconds, maxSeconds;
    int oneShot;
    u32 framesLeft;
} Entity_8032CF1C;

void fn_800666ac(Entity_8032CF1C *);
void fn_800668a0(Entity_8032CF1C *);
u8 fn_800669d8(Entity_8032CF1C *);
void fn_801766c4(Entity_8032CF1C *);

void fn_801765f0(Entity_8032CF1C *entity) {
    if (fn_800669d8(entity) && --entity->framesLeft == 0) {
        fn_800666ac(entity);
        if (entity->oneShot == 1) {
            fn_800668a0(entity);
            return;
        }
        fn_801766c4(entity);
    }
}
