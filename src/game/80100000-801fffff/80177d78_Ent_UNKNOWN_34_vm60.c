/* Ent_UNKNOWN_34_vm60 @ 80177d78  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801766c4 scales a random interval by 50 frames per second. GC 801765f0 decrements +0x2c,
 * triggers at zero and removes the entity instead of reloading when +0x28 is 1. GC 80176594 identifies the entity.
 * GC 80177d78 multiplies the remaining frame count by the frame step at r13-0x7528. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    f32 minSeconds, maxSeconds;
    int oneShot;
    u32 framesLeft;
} Entity_8032CF1C;

extern f32 sda13_m7528;

s32 fn_80177d78(const Entity_8032CF1C *entity) {
    return (s32)((f32)entity->framesLeft * sda13_m7528);
}
