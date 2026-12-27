/* 801e1190 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CrassusTacticalModule_on_blast; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Original unset w copies at GC 801e1268-801e129c and 801e1304-801e1334. */
/* The blast entity (80099ad0) goes off: 801e2a90 posts it, 801e0da8 calls this. 801e148c uses the same radius
   and passes the target to 80022a8c. 80201118 and 80201748 use the same 0x750-byte Plasma layout. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

// Clears the module's state for the blast, then, when the module's character is within the blast radius, either
// triggers it (activity 0xc3, only within 2 units) or damages it and throws it away from the blast.
// Both distance vectors and their copies are held by pointer: the original stores them on the stack (801e1268 to 801e129c and
// 801e1304 to 801e1334) and never reads them back.

struct V { float x, y, z, w; };
extern "C" {
struct Plasma { char data[0x750]; };
extern Plasma D_803d6c24[];
int PowerState_add_power(PowerState *, int);
void Plasma_StartElectrocuted(Plasma *, Character *, int);
void Activities_StartPowerRecharge(ActivityData *, Character *, int);
int Character_ApplyDamage(Character *, int, void *, int);
void Activities_StartImpactInAirAt(ActivityData *, V *);
void Activities_StartImpactInAirFrom(ActivityData *, Character *, int, int);
void CrassusTacticalModule_on_blast(CrassusTacticalModule *m, BlastEntity *blast);
}
static inline void set3(V *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float sq(float v) { return v * v; }
static inline float lenSq(const V *v) { float yy = sq(v->y); float zz = sq(v->z); float xx = sq(v->x); return zz + (xx + yy); }
void CrassusTacticalModule_on_blast(CrassusTacticalModule *m, BlastEntity *blast) {
    float r = blast->radius;
    EntityInterface *goal;
    Character *host;
    m->blast = 0;
    m->flags.b1 = 0;
    m->place = 0;
    m->flags.b2 = 0;
    m->elapsed = 0.0f;
    goal = m->base.goal;
    m->base.goal = 0;
    host = m->base.tactical.base.host;
    if (host->activity.data.id == 0xc3) {
        host->activity.data.flags.half.f1 = 1;
        host->activity.data.flags.half.f4 = 1;
        host->activity.data.flags.half.f11 = 1;
    }
    {
        V *q = blast->GetPosition();
        V a;
        V b;
        V *pa = &a;
        V *pb = &b;
        float d;
        host = m->base.tactical.base.host;
        set3(pa, host->pos.x - q->x, host->pos.y - q->y, host->pos.z - q->z);
        pb->x = pa->x;
        pb->y = pa->y;
        pb->z = pa->z;
        pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w is never set, copied in the stack stores 801e1268-801e129c / 801e1304-801e1334 (DOL 801e1268; fix for PC port) */
        d = lenSq(pb);
        if (d > r * r) return;
    }
    if (host->activity.data.id == 0xc3) {
        V *q = blast->GetPosition();
        V a;
        V b;
        V *pa = &a;
        V *pb = &b;
        float d;
        host = m->base.tactical.base.host;
        set3(pa, host->pos.x - q->x, host->pos.y - q->y, host->pos.z - q->z);
        pb->x = pa->x;
        pb->y = pa->y;
        pb->z = pa->z;
        pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w is never set, copied in the stack stores 801e1268-801e129c / 801e1304-801e1334 (DOL 801e1268; fix for PC port) */
        d = lenSq(pb);
        if (d < 4.0f) {
            if (host->power) PowerState_add_power(host->power, 0x32);
            host = m->base.tactical.base.host;
            host->activity.data.flags.half.f1 = 1;
            host->activity.data.flags.half.f4 = 1;
            host->activity.data.flags.half.f11 = 1;
            Plasma_StartElectrocuted(&D_803d6c24[1], m->base.tactical.base.host, 0xb4);
            Activities_StartPowerRecharge(&m->base.tactical.base.host->activity.data, m->base.tactical.base.target, 0);
        }
    } else {
        host->activity.data.flags.half.f1 = 1;
        host->activity.data.flags.half.f4 = 1;
        host->activity.data.flags.half.f11 = 1;
        Character_ApplyDamage(m->base.tactical.base.host, 0x32, 0, 1);
        if (goal) Activities_StartImpactInAirAt(&m->base.tactical.base.host->activity.data, goal->GetPosition());
        else Activities_StartImpactInAirFrom(&m->base.tactical.base.host->activity.data, m->base.tactical.base.target, 0xf, 0);
    }
}
