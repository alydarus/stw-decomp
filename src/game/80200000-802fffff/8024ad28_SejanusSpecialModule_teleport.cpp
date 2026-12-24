/* 8024ad28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_teleport; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* The object is the module 800e55f4 calls SejanusSpecial (constructor 8024a940). marker_count, D_80448804: 8024aa4c
   looks up the objects named "%s_m%d" and counts them here. E is a Character: pos, activity and hp (in the Health at
   +0x310) as in character_generated.h. health: 8024b3bc compares it with a later one. marker: the one chosen. */
#include "match/ctx.h"

// Picks the next random target: not used before, more than 5 units from the owner and more than 4 from the target.
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { float x, y, z; };
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V3 *v36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual u8 v52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual R *v56(); };
struct E { char p[0x14]; V3 pos; char p20[0x24c - 0x20]; F8 activity[2]; char p24e[0x31a - 0x24e]; short hp; };
struct O { char p[0x2c]; E *owner; char p30[0x3c - 0x30]; E *target; char p40[0x68 - 0x40]; short health; char p6a[0x70 - 0x6a]; F8 flags; char p71[3]; R *marker; s8 marker_count; };
extern "C" {
extern R *D_80448804[];
extern int sda_m6630;
int Rng_int(void *, int);
void Activities_StartTeleport(void *, R *, int, float);
void SejanusSpecialModule_teleport(O *o);
}
struct W4 {
    float x, y, z, w;
    W4() {}
    W4(float a, float b, float c) : x(a), y(b), z(c) {}
    float LenSq() const { return x * x + y * y + z * z; }
};
static inline float dist(E **pe, R *r) {
    V3 *p = r->v36();
    E *e = *pe;
    W4 b;
    W4 a(e->pos.x - p->x, e->pos.y - p->y, e->pos.z - p->z);
    b = a; /* ORIGINAL READS UNSET VALUE: a.w is never written but copied (DOL lfs f4, 0x84(r1) at 8024ada8, stfs at 0x74(r1); fix for PC port) */
    return b.LenSq();
}
void SejanusSpecialModule_teleport(O *o) {
    if (o->marker) {
        o->marker = o->marker->v56();
        if (o->marker && !o->marker->v52()) {
            if (dist(&o->owner, o->marker) < 25.0f || dist(&o->target, o->marker) < 16.0f) o->marker = 0;
        }
    }
    if (!o->marker || o->marker->v52()) {
        if (o->marker_count > 1) {
            u8 used[0x20];
            s8 i;
            R *best;
            s8 pass;
            for (i = 0; i < o->marker_count; i++) used[i] = 0;
            best = 0;
            for (pass = 0; pass < 2 && !best; pass++) {
                int tries = 0;
                float d = 10000.0f;
                do {
                    int k;
                    tries++;
                    k = Rng_int(&sda_m6630, o->marker_count - 1);
                    if (!pass) {
                        while (used[k]) {
                            k++;
                            if (k >= o->marker_count) k = 0;
                        }
                        used[k] = 1;
                        d = dist(&o->owner, D_80448804[k]);
                    }
                    if (d > 25.0f) {
                        R *c = D_80448804[k];
                        if (c != o->marker) {
                            if (dist(&o->target, c) > 16.0f) best = D_80448804[k];
                        }
                    }
                } while (best && tries < o->marker_count);
            }
            o->marker = best;
        } else {
            o->marker = D_80448804[0];
        }
    }
    o->health = o->owner->hp;
    if (o->marker && !o->marker->v52()) {
        o->flags.a3 = 1;
        {
            F8 *f = o->owner->activity;
            f->a1 = 1;
            f->a4 = 1;
            f[1].a3 = 1;
        }
        Activities_StartTeleport(o->owner->activity, o->marker, 0, 0.0f);
    }
    o->flags.a4 = 0;
    o->flags.a5 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(E, AT(E, pos, Shared_Character, pos) && AT(E, activity, Shared_Character, activity) && AT(E, hp, Shared_Character, health.hp));
