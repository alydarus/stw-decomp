/* 801e0480 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CrassusTacticalModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* update of the tactical module of Crassus, whose table 80331764 gives its virtuals: ready 801e1840, pick 801e1a60.
   dist2 is squared (80144b90). */
//CPP
/* Source shape from the Xbox twin 0xb5690: aim = host + d * K / len with a real operator/ (0xb5b69..0xb5bbc), squared distance of host - blast < 25
   (0xb5a78..0xb5a93), ring post as Cancel / Post / Send methods (0x6ebc0). The level test reads the same field once through c and once through
   the module: the DOL keeps the limit in a fresh temporary there (lbz r0,0x61(r3) at 0x801e0620); with one spelling only registers r0 / r3-r5 differ. */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        float tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
    }
    return x;
}
/* ORIGINAL READS UNSET VALUE: V(x,y,z) leaves w unset and it is copied into D_8038b5dc.w (DOL stfs f31,0xc(r3) at 0x801e0d50, f31 never written) (fix for PC port: w = 0 in the constructor). */
struct V {
    f32 x, y, z, w;
    V() {}
    V(const V &b) { x = b.x; y = b.y; z = b.z; w = b.w; }
    V(float X, float Y, float Z) { x = X; y = Y; z = Z; }
    V operator+(const V &b) const { return V(x + b.x, y + b.y, z + b.z); }
    V operator*(f32 k) const { return V(x * k, y * k, z * k); }
    V operator/(f32 k) const { f32 inv = 1.0f / k; return V(x * inv, y * inv, z * inv); }
};
static inline void set3(V *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline f32 LenSqP(const V *v) { return v->x * v->x + v->y * v->y + v->z * v->z; }
static inline f32 LenSqV(V v) { return LenSqP(&v); }
/* the module with its virtuals (8013c8f0 names them) */
struct Module {
    virtual void v0(); virtual void v1(); virtual u8 ready(); virtual EntityInterface *pick();
};
struct S_80448bc0 { char p[0x753]; Bits8 f; };
extern S_80448bc0 D_80448bc0;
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
extern PowerTask D_803cc540;
extern char D_8035b330[];
extern V D_8038b5dc;
f32 sda_m7d10 = 5.0f;
extern "C" void CrassusTacticalModule_read_notes(CrassusTacticalModule *);
extern "C" void Hints_SetBossSituation(void *, int);
extern "C" void Character_ApplyDamage(Character *, int, void *, int);
extern "C" void EntityManager_trigger(void *, int, void *);
extern "C" u8 PowerState_is_power_ready(PowerState *);
extern "C" void update__18GoalTacticalModuleFv(CrassusTacticalModule *);
extern "C" void CombatManager_PostOctant(CombatManager *, int, int);

static inline f32 LenSq(const V *v) { return LenSqV(*v); }
static inline f32 DistSq(const Character *a, const V *b) { V d; V *pd = &d; set3(pd, a->pos.x - b->x, a->pos.y - b->y, a->pos.z - b->z); return LenSq(pd); }
static inline int MaxHealth(const BattleStats *s) { return s->max_health; }
extern "C" void CrassusTacticalModule_update(CrassusTacticalModule *m) {
    if (MsgRing_Pump(m->base.tactical.base.manager, 0x108080c)) CrassusTacticalModule_read_notes(m);
    if (D_80448bc0.f.b2 && !m->base.tactical.base.host->power->power_active) Hints_SetBossSituation(&D_80448bc0, 0);
    {
        Stopwatch *q = m->stopwatch;
        if (q && q->running) {
            Character *ch = m->medusa;
            int n = (int)((f32)ch->health.stats->max_health * (q->left / q->total));
            int d = ch->health.hp - n;
            if (d >= 1) Character_ApplyDamage(ch, d, 0, 0);
            else if (d < 0) ch->health.hp = n;
        }
    }
    {
        BlastEntity *e = m->blast;
        if (e) {
            if (!e->active) {
                m->place = 0;
                m->blast = 0;
                m->flags.b1 = 0;
                m->flags.b2 = 0;
            } else {
                V *v;
                m->base.goal = e;
                v = m->blast->GetPosition();
                m->base.goal_pos[0] = v->x;
                m->base.goal_pos[1] = v->y;
                m->base.goal_pos[2] = v->z;
                m->base.goal_pos[3] = v->w;
            }
        }
    }
    {
        Character *c = m->base.tactical.base.host;
        if (c->health.dist_sq < 25.0f) {
            if (c->health.muller_count_c > c->health.stats->totally_mullered_block_count || c->health.muller_count_b >= m->base.tactical.base.host->health.stats->totally_mullered_block_count) m->power_wait = 1.0f;
            if (m->power_wait >= 1.0f || D_803cc540.flags.b2) {
                D_803cc540.flags.b3 = 1;
                if (m->power_wait < 0.25f) m->power_wait = 0.25f;
            }
        } else {
            D_803cc540.flags.b3 = 0;
        }
    }
    {
        Character *c = m->base.tactical.base.host;
        if (c->health.muller_count_b >= c->health.stats->totally_mullered_block_count) m->flags.b2 = 1;
    }
    if (m->trigger) {
        m->elapsed += m->base.tactical.base.manager->frame_time;
        if (m->trigger && !m->flags.b1) {
            f32 f = 15.0f * ((f32)m->base.tactical.base.host->health.hp / (f32)MaxHealth(m->base.tactical.base.host->health.stats)) + 5.0f;
            if (m->flags.b2) f *= 0.5f;
            if (m->elapsed > f && !m->blast) {
                m->elapsed = 0.0f;
                m->flags.b1 = 1;
            }
        } else if (!m->blast) {
            Character *c = m->base.tactical.base.host;
            f32 f = 4.0f * ((f32)c->health.hp / (f32)MaxHealth(c->health.stats)) + 2.0f;
            if (c->health.muller_count_b >= c->health.stats->totally_mullered_block_count) f *= 0.5f;
            if (m->elapsed > f) {
                EntityManager_trigger(D_8035b330, m->trigger->uid, c);
                if (!m->place) m->base.goal = m->place = ((Module *)m)->pick();
                m->elapsed = -10.0f;
            }
        }
    }
    if (!m->blast && m->base.tactical.base.host->power && PowerState_is_power_ready(m->base.tactical.base.host->power)) m->power_wait += m->base.tactical.base.manager->frame_time;
    if (m->place_count) {
        update__18GoalTacticalModuleFv(m);
        if (m->base.state >= 5) {
            if (m->base.tactical.base.host->health.dist_sq < 16.0f) {
                if (!m->flags.b0) {
                    MsgSlot *s;
                    CombatManager_PostOctant(m->base.tactical.base.manager, 8, 1);
                    m->flags.b0 = 1;
                    s = CombatManager_Post(m->base.tactical.base.manager, 0x4000);
                    s->arg.sender = m->base.tactical.base.target;
                    s->arg2.kind = 1;
                    s->flag = 1;
                }
            } else if (m->flags.b0) {
                CombatManager_PostOctant(m->base.tactical.base.manager, 8, 0);
            }
        }
    } else {
        update__18GoalTacticalModuleFv(m);
    }
    {
        Character *c = m->base.tactical.base.host;
        if (c->health.muller_count_b >= c->health.stats->totally_mullered_block_count) {
            m->base.tactical.base.priority = m->base.state_priority;
        } else if (m->blast) {
            if (DistSq(m->base.tactical.base.host, m->blast->GetPosition()) < 25.0f) m->base.tactical.base.priority = 0x60;
            else m->base.tactical.base.priority = m->base.state_priority;
        } else if (m->power_wait >= 1.0f && !D_803cc540.flags.b2 && PowerState_is_power_ready(c->power)) {
            m->base.tactical.base.priority = 0x60;
        } else {
            m->base.tactical.base.priority = m->base.state_priority;
        }
    }
    if (m->place) {
        if (m->flags.b2) {
            Character *c = m->base.tactical.base.host;
            D_8038b5dc.x = c->pos.x;
            D_8038b5dc.y = c->pos.y;
            D_8038b5dc.z = c->pos.z;
            D_8038b5dc.w = c->pos.w;
        } else {
            Character *c = m->base.tactical.base.host;
            V *v = m->place->GetPosition();
            V d;
            f32 len;
            d = V(v->x - c->pos.x, v->y - c->pos.y, v->z - c->pos.z);
            d.y = 0.0f;
            len = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            if (len < 5.0f) {
                V *w = m->place->GetPosition();
                D_8038b5dc.x = w->x;
                D_8038b5dc.y = w->y;
                D_8038b5dc.z = w->z;
                D_8038b5dc.w = w->w;
            } else {
                Character *host;
                d = d * sda_m7d10 / len;
                host = m->base.tactical.base.host;
                D_8038b5dc = V(host->pos.x + d.x, host->pos.y + d.y, host->pos.z + d.z);
            }
        }
    }
}
