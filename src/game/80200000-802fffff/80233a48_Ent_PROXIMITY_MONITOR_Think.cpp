/* 80233a48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PROXIMITY_MONITOR_Think */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual V3 *v36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual u8 v52(); };
struct O { char p[0x20]; float near_sq, far_sq; int first_id, second_id, near_target, far_target; float last_sq; };
struct G { int x; char p[0x40]; };
extern "C" G D_8035b330;
extern "C" u8 Entity_is_enabled(O *);
extern "C" W *EntityManager_get_entity_mapped(G *, int);
extern "C" u8 Entity_is_enabled_with_parents(W *);
extern "C" void EntityManager_trigger(G *, int, O *);
extern "C" void Think__21Ent_PROXIMITY_MONITORFv(O *o);
void Think__21Ent_PROXIMITY_MONITORFv(O *o) {
    W *a, *b;
    V3 *pa, *pb;
    float d2;
    if (!Entity_is_enabled(o)) return;
    a = EntityManager_get_entity_mapped(&D_8035b330, o->first_id);
    b = EntityManager_get_entity_mapped(&D_8035b330, o->second_id);
    if (a->v52() || b->v52()) return;
    if (!Entity_is_enabled_with_parents(a) || !Entity_is_enabled_with_parents(b)) return;

    pb = b->v36();
    pa = a->v36();
    {
        float dx, dy, dz;
        dy = pa->y - pb->y;
        dx = pa->x - pb->x;
        dz = pa->z - pb->z;
        d2 = dz * dz + (dx * dx + dy * dy);
    }
    float old = o->last_sq;
    if (old > 0.0f) {
        if (d2 > o->far_sq && old < o->far_sq) {
            EntityManager_trigger(&D_8035b330, o->far_target, o);
        } else if (d2 < o->near_sq && old > o->near_sq) {
            EntityManager_trigger(&D_8035b330, o->near_target, o);
        }
    }
    o->last_sq = d2;
}
