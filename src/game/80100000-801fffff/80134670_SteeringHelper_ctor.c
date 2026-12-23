/* SteeringHelper_ctor @ 80134670  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Constructor of the SteeringHelper (steering_helper.h): the Module base with its handlers, then its own vtable. The position
   of the owner is copied three times. x74 is the first word of the battle stats, OUTER_MELEE_DIST, shortened by 1 down to 3. */
#include "match/ctx.h"
#include "match/steering_helper.h"
extern const void *const D_8031CD00[];    /* vtable of the Module base */
extern const void *const D_8031CD10[];
void fn_8013676c(void);
void fn_8013674c(void);
void fn_8013672c(void);

static inline void CopyPosition(f32 *to, const f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

void fn_80134670(SteeringHelper *s, u8 *a, AIChar *owner, s32 b) {
    s->vtbl = D_8031CD00;
    s->x8 = 0;
    s->xc = 0;
    s->x10 = fn_8013676c;
    s->x14 = fn_8013674c;
    s->x18 = fn_8013672c;
    s->x1c = 0x1b;
    s->vtbl = D_8031CD10;
    s->owner = owner;
    s->x28 = a;
    s->x2c = b;
    s->x54 = 0xd3;
    s->x58 = 0;
    s->x5c = 0;
    s->x60 = 0;
    s->x65.b0 = 0;
    s->x66.b0 = 0;
    s->x66.b1 = 0;
    s->x78 = 1;
    s->xb0 = 0;
    CopyPosition(s->x30, &s->owner->pos_x);
    CopyPosition(s->x40, &s->owner->pos_x);
    s->x7c = 0.0f;
    s->x70 = 0.5f;
    s->x68 = 3.5f;
    s->x6c = -1.0f;
    s->x65.b5 = 0;
    s->x65.b3 = 0;
    s->x65.b6 = 1;
    s->x80 = -1.0f;
    s->x84 = -1.0f;
    s->x88 = 0.0f;
    CopyPosition(s->x8c, &s->owner->pos_x);
    s->x9c = -10001.0f;
    s->xa0 = 0.0f;
    s->xa4 = 0.0f;
    s->xac = 0x11;
    s->x65.b7 = 0;
    s->x50 = 0;
    s->x74 = s->owner->health.stats->outer_melee_dist;
    if (s->x74 > 3.0f) {
        s->x74 = s->x74 - 1.0f;
        if (s->x74 < 3.0f) {
            s->x74 = 3.0f;
        }
    }
    s->x66.b2 = 0;
    s->x66.b3 = 0;
}
