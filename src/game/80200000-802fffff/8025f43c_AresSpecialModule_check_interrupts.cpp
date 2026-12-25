/* 8025f43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_check_interrupts */
//CPP
#include "match/ares.h"
#include "match/message_ring.h"
#include "match/boss_modules.h"

/* Per-frame check of a boss: draws its marker, reads the queued messages, starts the "weak" state 6 or the "blocked" state 7,
   tells its brain (message 0x100000) when the target is within 8 units, and reports 1 when the boss has no target or the world
   flag is set.
   When the 10-slot message queue is full the original writes the message through a null pointer: li r6,0 at 8025f7ec, then
   stw r3,0(r6) at 8025f7f8. Kept as it is. */
extern "C" {
extern f32 D_80360434[];
extern char D_8035b330[];
extern PowerTask D_803cc540;
void EntityManager_give_pickups_near(void *, Character *, const f32 *, int, int, f32);
void AresSpecialModule_read_notes(AresSpecialModule *);
void PowerState_set_power(PowerState *, int);
void Tactics_NotifyAttackAllowed(void *, int, int);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030cb48 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *earlierText = "%s_m%d";   /* 0x8030ccba, used by a function before this one in the file */
/* functions of this file on the shared Health */
struct Vitals : Health {
    const BattleStats &limits() const { return *stats; }
    u8 beaten() const { return muller_count_c > limits().totally_mullered_block_count; }
    u8 worn() const {
        if (muller_count_a >= limits().mullered_block_count || muller_count_b >= limits().totally_mullered_block_count) return 1;
        return 0;
    }
};
static inline int lastState(const AresSpecialModule *s) { return s->step; }
static inline void goState(AresSpecialModule *s, int n) {
    s->next_step = lastState(s);
    s->step = n;
}
static inline void setState(AresSpecialModule *s, int n) {
    s->next_step = lastState(s);
    Tactics_NotifyAttackAllowed(&s->target->health, 0, 1);
    s->step = n;
}
static inline u8 weak(AresSpecialModule *s) {
    Character *p = s->host;
    u8 ok = ((const Vitals &)p->health).beaten();
    if (!ok) ok = ((const Vitals &)p->health).worn();
    if (!ok) ok = s->saved_hp - 600 > p->health.hp;
    if (ok) ok = p->health.dist_sq < 16.0f;
    return ok;
}
static inline u8 busy(Character *a) {
    u8 r = 1;
    if (!a->activity.data.flags.byte.hi.b2) {
        if (!a->activity.data.flags.byte.hi.b1) r = 0;
    }
    return r;
}
static inline u8 guarded(AresSpecialModule *s) {
    u8 b = 0;
    if (s->target->state30c.b2 && busy(s->manager->owner)) b = 1;
    return b;
}
static inline u8 blocked(AresSpecialModule *s) {
    u8 r = 0;
    if (guarded(s) && s->host->health.dist_sq < 16.0f) r = 1;
    return r;
}
static inline void release(AresSpecialModule *s) {
    if (s->holds != 0) {
        MsgSlot *m = CombatManager_Post(s->manager, 0x100000);
        m->arg.value = 0;
        m->arg2.kind = 1;
        m->flag = 1;
        s->holds = 0;
    }
}

extern "C" int AresSpecialModule_check_interrupts(AresSpecialModule *s) {
    EntityManager_give_pickups_near(D_8035b330, s->host, s->navigator->target_pos, 0x22, 0x22, 10.0f);
    if (MsgRing_Pump(s->manager, 0x10000e)) AresSpecialModule_read_notes(s);
    PowerState *a = s->host->power;
    if (a && a->power < a->max_power) PowerState_set_power(a, a->max_power);
    if (s->target == 0) {
        s->priority = 0;
        return 1;
    }
    s->time -= D_80360434[1];
    if (s->flags.b1) {
        int st = s->step;
        if (st != 6 && st != 13 && st != 14 && weak(s)) {
            setState(s, 6);
            s->priority = 75;
            s->flags.b2 = 1;
        } else if (st != 7 && st != 13) {
            if (blocked(s)) {
                goState(s, 7);
                s->priority = 75;
            }
        }
    }
    if (s->holds == 1 && s->host->health.dist_sq < 64.0f) release(s);
    u8 over = D_803cc540.flags.b2;
    if (over) D_803cc540.flags.b3 = over;
    else D_803cc540.flags.b3 = over;
    if (over) {
        s->priority = 0;
        return 1;
    }
    return 0;
}
