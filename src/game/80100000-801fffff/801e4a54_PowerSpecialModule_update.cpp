/* 801e4a54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerSpecialModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of the special module of POWER: heals twice what was gained since the last frame, answers the power of the target,
   and asks for the use of its own power (flags.b3 of the power task).
   IsInState()/CanAct() follow the Is234()/Cant() bool idiom of 80135100_SteeringHelper_move.cpp: the DOL materialises the bit test as a bool
   (rlwinm; addic -1; subfe; clrlwi. at 0x801e500c), which MWCC keeps only when the inline gets a member expression, not a named pointer.
   IsPowerUp() is true when either control byte is set (DOL bne at 0x801e502c to li 1 at 0x801e5038). */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "include/game_enums.h"

struct G { char p0[0x753]; Bits8 x753; };
extern "C" {
extern G D_80448bc0;
extern PowerTask D_803cc540;
extern f32 D_80360434[3];
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80302cc0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern int sda_m6630;
void Health_Add(Health *, int);
u8 PowerState_is_lightning_active(PowerState *);
u8 PowerState_is_power_ready(PowerState *);
void Hints_SetBossSituation(G *, int);
void PowerSpecialModule_read_notes(PowerSpecialModule *);
int Rng_int(int *, int);
}
static inline bool IsInState(Character *c) { bool b = c->state30c.b0; return b; }
static inline bool IsPowerUp(PowerState *p) {
    bool r = 0;
    if (p->guard || p->power_active) r = 1;
    return r;
}
static inline bool CanAct(PowerSpecialModule *m) {
    bool r = 0;
    bool h = IsInState(m->base.host);
    if (!h) {
        if (IsPowerUp(m->base.host->power)) r = 1;
    }
    return r;
}
extern "C" void PowerSpecialModule_update(PowerSpecialModule *m) {
    int last = m->last_hp;
    Character *host = m->base.host;
    if (last < host->health.hp) Health_Add(&host->health, (s16)((host->health.hp - last) * 2));
    m->last_hp = m->base.host->health.hp;
    if (D_80448bc0.x753.b2 && m->base.host->power->power_active == 0 && !PowerState_is_lightning_active(m->base.host->power)) Hints_SetBossSituation(&D_80448bc0, 0);
    if (PowerState_is_lightning_active(m->base.host->power)) m->uses_left = 4;
    if (MsgRing_Pump(m->base.manager, 2)) PowerSpecialModule_read_notes(m);
    if (m->base.target == 0) {
        m->base.priority = 0;
        return;
    }
    m->flags.b6 = 0;
    u8 near = 0;
    PowerState *power = m->base.target->power;
    if (power != 0) {
        m->flags.b6 = PowerState_is_power_ready(power);
        if (m->flags.b6) {
            if (!m->flags.b0) {
                m->flags.b0 = 1;
                if (Rng_int(&sda_m6630, 100) < m->answer_chance) {
                    m->flags.b1 = 1;
                    m->answer_time = 5.0f + (f32)Rng_int(&sda_m6630, 20);
                }
            }
            if (m->flags.b1) {
                if (m->answer_time <= 0.0f) m->flags.b6 = 0;
                else m->answer_time = m->answer_time - m->base.manager->frame_time;
            }
        }
        near = D_803cc540.flags.b2;
    }
    if (near) D_803cc540.flags.b3 = 1;
    u8 ready = 0;
    if (PowerState_is_power_ready(m->base.host->power)) {
        if (D_80360434[0] - m->last_use_time > 8.0f) ready = 1;
    }
    if (!ready) m->flags.b3 = 0;
    else m->flags.b3 = 1;
    if (m->flags.b3 && m->base.host->health.dist_sq < 25.0f && !m->base.host->state30c.b0) {
        if (PowerState_is_power_ready(m->base.host->power)) D_803cc540.flags.b3 = 1;
    } else if (!near) D_803cc540.flags.b3 = 0;
    if (D_803cc540.flags.b3 && m->flags.b3) {
        MsgSlot *msg = CombatManager_Post(m->base.manager, 0x40);
        msg->arg.range = 2.5f;
        msg->flag = 1;
    }
    host = m->base.host;
    if (host->char_type == CT_NEMESIS && PowerState_is_lightning_active(host->power)) {
        m->base.priority = 0;
        CombatManager *manager = m->base.manager;
        if (manager->active != 0) {
            MsgSlot *msg = CombatManager_Post(manager, 0x40000);
            msg->arg.on = 0;
            msg->arg2.on = 1;
            msg->flag = 1;
        }
        return;
    }
    if (m->base.host->power->power_active) {
        m->base.priority = 0x5a;
        return;
    }
    if (CanAct(m) && !m->base.host->state30c.b3 && D_803cc540.flags.b3 && m->base.host->health.dist_sq < 9.0f && !m->base.target->flags234.b0) m->base.priority = 0x5a;
    else m->base.priority = 0;
}
