/* CharacterFireParticle_Update_a @ 80278178  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Caller 0x80277c0c. GC 0x80278350/54 store to 8(r1), lfs at 0x80278394. Xbox 0x14735a/61 takes the step result's address.
   0x80278430 passes phase >> 8 in r4; 0x8019a8fc selects its low 16 bits and the callee writes four bytes.
   The C union transfers the packed size. Xbox 0x1ad7a0 writes xyz into a vector result occupying a 16-byte slot.
   The two GC steps share the movement; only 0x80278178 advances the phase and writes the four atlas coordinates. */
#include "include/game/particle.h"

void SpriteSheet_GetFrameRect(const void *table, int n, UVRect *out);
int CharacterFireParticle_Update_a(Spark *s, V3 *push, const void *table, u8 full, f32 lift, f32 dt);

static inline UVRect *rect_at(Rects16 *a, u32 k) { return &a->m[k]; }

int CharacterFireParticle_Update_a(Spark *s, V3 *push, const void *table, u8 full, f32 lift, f32 dt)
{
    f32 age = (f32)s->l.life / (f32)s->l.life0;
    Slot *slot = slot_of(s->h);
    advance_spark(s, push, slot, age, lift, dt);
    if (full) {
        u8 a;
        Word packed;
        Handle *h;
        a = life_alpha(&s->l);
        resize_spark(s, lift, &packed);
        s->h->buf->col[s->h->idx][3] = a;
        slot->w.f = packed.f;
        if (--s->l.life == 0)
            return 0;
        s->phase += 0x8000;
        if (s->phase > 0xf00)
            s->phase -= 0xf00;
        h = s->h;
        SpriteSheet_GetFrameRect(table, s->phase >> 8, rect_at(&h->buf->x100, h->idx));
    }
    return 1;
}
