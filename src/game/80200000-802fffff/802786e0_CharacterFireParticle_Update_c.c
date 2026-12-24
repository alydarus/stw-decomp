/* CharacterFireParticle_Update_c @ 802786e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Caller 0x80277b38. GC 0x802788ac/b0 store to 8(r1), lfs at 0x802788f0. Xbox 0x14702a/31 takes the step result's address.
   The C union transfers the packed size. Xbox 0x1ad7a0 writes xyz into a vector result occupying a 16-byte slot.
   The two GC steps share the movement; only 0x80278178 advances the phase and writes the four atlas coordinates. */
#include "include/game/particle.h"

int CharacterFireParticle_Update_c(Spark *s, V3 *push, u8 full, f32 lift, f32 dt);

int CharacterFireParticle_Update_c(Spark *s, V3 *push, u8 full, f32 lift, f32 dt)
{
    f32 age = (f32)s->l.life / (f32)s->l.life0;
    Slot *slot = slot_of(s->h);
    advance_spark(s, push, slot, age, lift, dt);
    if (full) {
        u8 a = life_alpha(&s->l);
        Word packed;
        resize_spark(s, lift, &packed);
        slot->w.f = packed.f;
        s->h->buf->col[s->h->idx][3] = a;
        s->l.life--;
    }
    return s->l.life != 0;
}
