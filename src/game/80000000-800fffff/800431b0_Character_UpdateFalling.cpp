/* Character_UpdateFalling @ 800431b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Ledge/fall reaction (not for kinds 0x3f/0x48): while airborne, one who cannot be hurt (battle mode 2 or 3) and has fallen
   below -10000 is put back into the airborne stand; else hang_time counts down and ends the state (2 is stored by the
   destructor of the power attack, 80083fc4). On the ground: looks for a ledge (Character_WillSlideOff with the
   static reach and 0.25) and starts the power attack on a hit, or the shield action when the fall exceeds 0.5
   (1.0 when cautious). Every start first sets the busy/lock/held move bits.
   Members: include/shared/character.h. Evidence: the reach is a static with a dynamic initialiser, fabsf_ptr(&sda_m7f78), behind an r13 guard. The three bit sets load the constant 1 before the byte each time, which a local-pointer block
   gives (an inline with a bool or constant argument, or a member, loads the byte first: 8 words): written as a
   macro. Constants checked in the DOL: -10000, 0.25, 0.5, 1.0 (literals, not the old sda2 externs).
   80012ad0 loads a float from its argument. Its input at 80477d08 is -7.0f. */
#include "include/shared/character.h"

extern "C" {
f32 sda_m7f78 = -7.0f;
f32 fabsf_ptr(f32 *v);
void Activities_StartStandAirborne(ActivitySlot *m, V4 *at);
u8 Character_WillSlideOff(Character *f, f32 *h, V4 *at, f32 reach, f32 drop);
void Activities_StartTeeter(ActivitySlot *m);
void Activities_StartFallLoop(ActivitySlot *m);
void Character_UpdateFalling(Character *o);
}

static inline bool is_invulnerable(Character *o)
{
    bool r = false;
    if (o->health.mode == 2 || o->health.mode == 3)
        r = true;
    return r;
}

#define ENGAGE(f) do { \
    ActivityBytes *m_ = &(f)->activity.data.flags.byte; \
    m_->hi.b1 = 1; \
    m_->hi.b4 = 1; \
    m_->lo.b3 = 1; \
} while (0)

void Character_UpdateFalling(Character *o)
{
    if (o->char_type == 0x3f || o->char_type == 0x48)
        return;
    static f32 reach = fabsf_ptr(&sda_m7f78);
    if (o->flags234.b0) {
        bool g = is_invulnerable(o);
        if (g && o->pos.y < -10000.0f) {
            ENGAGE(o);
            Activities_StartStandAirborne(&o->activity, &o->pos);
            return;
        }
        if (o->hang_time > 0) {
            o->hang_time = o->hang_time - 1;
            if (o->hang_time == 0) {
                o->flags234.b0 = 0;
                o->flags235.b0 = 0;
            } else {
                return;
            }
        } else {
            return;
        }
    }
    u8 found = 0;
    if (!o->flags233.b1 && o->flags235.b0) {
        f32 h = o->ground_y;
        V4 at;
        at.x = o->ground_normal.x;
        at.y = o->ground_normal.y;
        at.z = o->ground_normal.z;
        at.w = o->ground_normal.w;
        found = Character_WillSlideOff(o, &h, &at, reach, 0.25f);
    }
    if (found) {
        ENGAGE(o);
        Activities_StartTeeter(&o->activity);
        return;
    }
    f32 drop = o->pos.y - o->ground_y;
    if (drop > 0.5f) {
        if (o->flags23b.b3) {
            if (drop > 1.0f) {
                ENGAGE(o);
                Activities_StartFallLoop(&o->activity);
            }
        } else {
            ENGAGE(o);
            Activities_StartFallLoop(&o->activity);
        }
    }
}
