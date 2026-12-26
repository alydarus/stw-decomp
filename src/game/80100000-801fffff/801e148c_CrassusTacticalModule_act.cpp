/* 801e148c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CrassusTacticalModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* act handler of the tactical module of Crassus: with a blast entity armed it runs up to it while there is time (80099900)
   and strikes the target with activity 0xc3; otherwise 8013ce10 walks to the goal. dist2 is squared (80144b90). */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

static inline float sq(double a) { return (float)a * (float)a; }
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c) : x(a), y(b), z(c) {}
    V(const V &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float LenSq() const { const V t(*this); return sq(t.z) + (sq(t.x) + sq(t.y)); }
};
extern "C" {
extern PowerTask D_803cc540;
extern char D_80448bc0[];
extern float sda2_m4ae0;
extern const float sda2_m4ae8 = 36.0f;
extern const float sda2_m4b1c = 0.5f;
extern const float sda2_m4ae4 = 3.0f;
extern const float sda2_m4b28 = 0.25f;
extern const float sda2_m4b2c = 1.0f;
extern const float sda2_m4b30 = 25.0f;
extern const float sda2_m4b34 = 2.0f;
extern float Ent_MEDUSA_BLAST_GetTimeLeft(BlastEntity *);
extern void Activities_StartPowerRecharge(ActivityData *, Character *, int);
extern void SteeringHelper_set_goals(SteeringHelper *, V *, V *, int);
extern void Activities_StartPowerAttackCentered(ActivityData *, Character *);
extern void Hints_SetBossSituation(char *, int);
extern void GoalTacticalModule_act(CrassusTacticalModule *);
extern void CombatManager_PostOctant(CombatManager *, int, int);

void CrassusTacticalModule_act(CrassusTacticalModule *m) {
    m->base.tactical.base.steering->flags65.b5 = 0;
    if (!m->base.tactical.base.target) return;
    if (m->blast) {
        float left;
        bool ok;
        bool hit;
        m->base.tactical.base.steering->move_mode = 1;
        left = Ent_MEDUSA_BLAST_GetTimeLeft(m->blast);
        ok = 0;
        if (left < sda2_m4b34 || (m->base.tactical.base.host->health.dist_sq > sda2_m4ae8 && left < sda2_m4ae4)) ok = 1;
        hit = ok;
        if (ok) {
            V *v = m->blast->GetPosition();
            Character *p = m->base.tactical.base.host;
            float l2 = V(p->pos.x - v->x, p->pos.y - v->y, p->pos.z - v->z).LenSq();
            float r = sda2_m4ae0;
            if (Ent_MEDUSA_BLAST_GetTimeLeft(m->blast) < sda2_m4b28) r = sda2_m4b1c + m->blast->radius;
            hit = l2 <= r * r;
        }
        if (hit) {
            Character *p;
            m->base.tactical.base.steering->flags65.b6 = 1;
            p = m->base.tactical.base.host;
            if (p->activity.data.id == 0xc3) return;
            if (p->state30c.b0) return;
            p->activity.data.flags.half.f1 = 1;
            p->activity.data.flags.half.f4 = 1;
            p->activity.data.flags.half.f11 = 1;
            Activities_StartPowerRecharge(&m->base.tactical.base.host->activity.data, m->base.tactical.base.target, 1);
        } else {
            Character *p = m->base.tactical.base.host;
            if (p->activity.data.id == 0xc3 && p->health.dist_sq < sda2_m4ae8 && Ent_MEDUSA_BLAST_GetTimeLeft(m->blast) > sda2_m4b2c) {
                Character *q = m->base.tactical.base.host;
                q->activity.data.flags.half.f1 = 1;
                q->activity.data.flags.half.f4 = 1;
                q->activity.data.flags.half.f11 = 1;
            }
            m->base.goal_radius = sda2_m4b2c;
            SteeringHelper_set_goals(m->base.tactical.base.steering, m->blast->GetPosition(), m->blast->GetPosition(), 0);
        }
    } else {
        Character *p;
        if (m->flags.b1) m->base.tactical.base.steering->move_mode = 1;
        else m->base.tactical.base.steering->move_mode = 0;
        p = m->base.tactical.base.host;
        if (p->health.dist_sq < sda2_m4b30 && m->power_wait >= sda2_m4b2c && !D_803cc540.flags.b2 && D_803cc540.flags.b0) {
            u8 ok = 1;
            ActivityData *a = &m->base.tactical.base.manager->owner->activity.data;
            if (!a->flags.half.f2 && !a->flags.half.f1) ok = 0;
            if (ok) {
                Activities_StartPowerAttackCentered(&p->activity.data, m->base.tactical.base.target);
                Hints_SetBossSituation(D_80448bc0, 0);
            }
        }
        if (m->place_count == 0) {
            GoalTacticalModule_act(m);
        } else {
            if (m->base.state == 6) CombatManager_PostOctant(m->base.tactical.base.manager, 8, 0);
            GoalTacticalModule_act(m);
        }
    }
}

}
