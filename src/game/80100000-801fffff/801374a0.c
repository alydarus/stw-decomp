/* 801374a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801374a0; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80137460 subtracts CombatManager.frame_time from +0x74. GC 80137688
 * selects the mode. GC 801377d8 computes the offset from owner position
 * and Navigator.targetPos, then 80136414 takes the aim and goal vectors.
 * The reload at +0x64 uses BattleStats.surrounding_skill (+0x70 in
 * battlestats_generated.h). GC 801384cc clears it when the slot changes.
 * Original unset w: GC 80137560..68 writes xyz only before 80137570 calls
 * 80136414, which reads w at 801365d4 or 801365f8. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { char p0[0x128]; F8 flags128; } CombatManager;
typedef struct { char p0[0x70]; s8 surrounding_skill; } BattleStats;
typedef struct { char p0[0x310]; BattleStats *stats; } Character;
typedef struct { char pad[0x54]; V4 targetPos; } Navigator;
typedef struct TacticalModule TacticalModule;
struct TacticalModule {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    Navigator *navigator;
    void *steering;
    char p38[0x54 - 0x38];
    V4 offset;
    int surroundingCountdown;
    char p68[0x74 - 0x68];
    float timer;
    int mode;
    F8 flags7c;
};
extern char sda_m6630;
extern float fn_80206100(void *);
extern void fn_80136414(void *, const V4 *, const V4 *, u8);
extern void fn_80138b04(TacticalModule *);
extern void fn_8013773c(TacticalModule *);
extern void fn_80138374(TacticalModule *);
extern void fn_80137a04(TacticalModule *);
extern void fn_801384cc(TacticalModule *);
extern void fn_801385e8(TacticalModule *);
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void fn_801374a0(TacticalModule *o) {
    if (o->manager->flags128.b3) fn_80138b04(o);
    switch (o->mode) {
    case 4: {
        V4 *p = &o->navigator->targetPos;
        fn_80136414(o->steering, p, p, 0);
        break;
    }
    case 5:
        fn_80136414(o->steering, &o->offset, &o->offset, 0);
        break;
    default:
        if (o->timer >= 0.0f) {
            Navigator *t = o->navigator;
            V4 s; /* GC 80137560..68 sets only xyz before 80136414 copies all four lanes. */
            float z = o->offset.z;
            z += t->targetPos.z;
            set3(&s, o->offset.x + t->targetPos.x, o->offset.y + t->targetPos.y, z);
            fn_80136414(o->steering, &s, &t->targetPos, 0);
        } else {
            o->timer = 0.5f * fn_80206100(&sda_m6630) + 0.5f;
            switch (o->mode) {
            case 0:
                return;
            case 3:
                if (!o->flags7c.b6 || o->flags7c.b2) fn_8013773c(o);
                return;
            case 4:
            case 5:
                break;
            case 2:
            default:
                fn_80138374(o);
                if (o->surroundingCountdown > 1) {
                    o->surroundingCountdown--;
                } else {
                    o->flags7c.b2 = 1;
                    o->surroundingCountdown = o->owner->stats->surrounding_skill;
                    if (o->surroundingCountdown <= 0) o->timer = 0.5f;
                }
                if (o->flags7c.b1) {
                    fn_80137a04(o);
                    fn_801384cc(o);
                }
                if (o->flags7c.b2) {
                    o->flags7c.b2 = 0;
                    fn_801385e8(o);
                }
            }
        }
    }
}
