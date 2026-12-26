/* 801e1c5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InfernusMeleeModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of the melee module of Infernus: takes its messages (801e22b8), then steps the state set by 801e2230. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80302ac0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions that come before this one in the file, in pool order from 0x80302c1a */
static const char *earlierText[4] = { "%s_Trigger_Medusa", "%s_m%d", "%s_Medusa", "%s_Stopwatch" };
extern int sda_m6630;
extern float sda2_m4b38;
extern const float sda2_m4ad8 = 64.0f;
extern const float sda2_m4b24 = 5.0f;
extern const float sda2_m4ad4 = -1.0f;
extern const float sda2_m4ad0 = 0.9f;
extern const float sda2_m4acc = 0.1f;
extern float sda2_m4b1c;
extern void InfernusMeleeModule_read_notes(InfernusMeleeModule *);
extern void InfernusMeleeModule_set_state(InfernusMeleeModule *, int);
extern void Tactics_OrderLeaderToFlank(Health *, int);
extern u8 is_fire_lane_clear(Character *, float, float, Character *, float *);
extern void TargetModule_request_no_target(void *);
extern void Path_MoveTo(void *, void *, void *);
extern float Rng_float(int *);
/* the character's path (Path of 80136654) at +0x450; its byte +0xab says that the character has arrived */
typedef struct Walker { char p[0x450]; char path[0xab]; u8 arrived; } Walker;
static inline u8 HasArrived(Walker *c) { return c->arrived; }
static inline u8 IsOnLadder(Character *c) {
    u8 r = 0;
    if (((void *)c->ladder) != 0 && !c->flags56c.b2) r = 1;
    return r;
}
void InfernusMeleeModule_update(InfernusMeleeModule *m) {
    if (MsgRing_Pump(m->base.manager, 6)) InfernusMeleeModule_read_notes(m);
    if (m->base.target != 0 && m->state != 0) {
        int k = m->base.host->health.group;
        if (k < 8) Tactics_OrderLeaderToFlank(&m->base.target->health, k);
    }
    switch (m->state) {
    case 1:
        m->delay -= m->base.manager->frame_time;
        if (m->delay <= 0.0f && m->base.host->health.dist_sq < sda2_m4ad8) {
            MsgSlot *msg = CombatManager_Post(m->base.manager, 0x40);
            msg->arg.range = sda2_m4b24;
            msg->flag = 1;
            InfernusMeleeModule_set_state(m, 2);
        }
        break;
    case 2: {
        float d = sda2_m4ad4;
        if (m->base.host->health.dist_sq < sda2_m4ad8 && is_fire_lane_clear(m->base.host, sda2_m4ad0, m->base.host->yaw, m->base.target, &d)) {
            InfernusMeleeModule_set_state(m, 3);
            m->delay = sda2_m4b38;
        } else {
            InfernusMeleeModule_set_state(m, 1);
            if (d > sda2_m4b38) {
                SteeringHelper *s = m->base.steering;
                s->flags65.b0 = 1;
                s->flags65.b1 = 1;
                {
                    u8 v;
                    if (s->flags66.b3) v = 1; else v = HasArrived((Walker *)s->owner);
                    if (v) return;
                }
                {
                    Character *c;
                    f32 *goal;
                    s->flags66.b3 = 0;
                    goal = s->path_goal;
                    s->flags66.b2 = 0;
                    c = s->target;
                    if (c && c->flags23a.b3) {
                        s->flags66.b2 = 1;
                        TargetModule_request_no_target(s->navigator);
                    } else if (c && c->flags234.b0 && !IsOnLadder(c) && !c->flags5d1.b2) {
                        s->flags66.b3 = 1;
                    } else if (c) {
                        Path_MoveTo(((Walker *)s->owner)->path, goal, c);
                    }
                }
            }
        }
        break;
    }
    case 3:
        break;
    case 4: {
        u8 ok = 1;
        ActivityData *a = &m->base.manager->owner->activity.data;
        if (!a->flags.half.f2 && !a->flags.half.f1) ok = 0;
        if (ok || m->base.host->activity.data.id != 0xc0) {
            float a, r;
            InfernusMeleeModule_set_state(m, 1);
            a = sda2_m4acc * (float)m->base.host->health.retaliate_level;
            r = Rng_float(&sda_m6630);
            r *= a;
            m->delay = sda2_m4b1c * a + sda2_m4b1c * r;
        }
        break;
    }
    case 5:
    case 6:
        break;
    }
}
