/* AresFireMote_Update @ 80261578  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Callers 0x802614f8/0x80261c48. GC 0x80261734/38 store the size to 8(r1); 0x802617a0 reloads it with lfs.
   The C union supplies the representation for slot.w. Motion, damping and colour use the shared particle layout.
   Xbox 0x1459c2/cb and 0x1459db/e4 likewise scale a vector and add the three-component result. */
#include "include/game/particle.h"

typedef struct {
    Life l;
    char p6[2];
    f32 shrink;
    V3 vel;
    f32 drag;
} Mote;

int AresFireMote_Update(Mote *s, V3 *push, const Handle *h, u8 full, f32 lift, f32 dt);

int AresFireMote_Update(Mote *s, V3 *push, const Handle *h, u8 full, f32 lift, f32 dt)
{
    f32 age = (f32)s->l.life / (f32)s->l.life0;
    Slot *slot = slot_of(h);
    V3 vel;
    V3 t;
    v3_copy(&vel, &s->vel);
    vel.y = vel.y * lift;
    v3_scaled(&t, push, age);
    v3_add(&vel, &t);
    v3_scaled(&t, &vel, dt);
    v3_add(&slot->p, &t);
    if (full) {
        u8 a;
        f32 size;
        Word packed;

        if (s->l.life <= s->l.fade)
            a = rndi((f32)s->l.life * ((f32)s->l.alpha / (f32)s->l.fade));
        else
            a = s->l.alpha;
        size = (f32)s->l.size;
        packed.u = rndi(size * lift);
        packed.u |= packed.u << 16;
        s->l.size = rndi(size * s->shrink);
        {
            V3 d;
            v3_scaled(&d, &s->vel, s->drag);
            v3_copy(&s->vel, &d);
        }
        h->buf->col[h->idx][3] = a;
        slot->w.f = packed.f;
    }
    return --s->l.life ? 1 : 0;
}
