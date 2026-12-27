/* 801f5104 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HEALTH_BAR_Think */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual R *v42(); virtual void d43(); virtual void d44(); virtual u8 v45(); };
struct M { char p[4]; };
struct G { char p[0xcd4]; M m; };
struct O { char p[0x14]; u8 colour; char p15[3]; char *text; u8 gauge_kind; u8 is_gauge; };
extern "C" G *sda_m7504;
extern "C" u8 Entity_is_enabled_with_parents(O *);
extern "C" R *Entity_get_target(O *);
extern "C" void HealthBars_ShowGauge(M *, R *, int);
extern "C" int Character_GetHealthBarPicture(R *);
extern "C" void HealthBars_Add(M *, R *, int, void *, int);
extern "C" void HealthBars_HideGauge(M *, R *);
extern "C" void HealthBars_Remove(M *, R *);
extern "C" void Think__14Ent_HEALTH_BARFv(O *o);
void Think__14Ent_HEALTH_BARFv(O *o) {
    if (Entity_is_enabled_with_parents(o)) {
        if (o->is_gauge) {
            HealthBars_ShowGauge(&sda_m7504->m, Entity_get_target(o), o->gauge_kind);
        } else {
            R *r = Entity_get_target(o)->v42();
            if (r) {
                if (o->colour == 0) o->colour = r->v45() ? 1 : 2;
                HealthBars_Add(&sda_m7504->m, Entity_get_target(o), o->colour, o->text, Character_GetHealthBarPicture(r));
            } else {
                HealthBars_Add(&sda_m7504->m, Entity_get_target(o), o->colour, o->text, 0x14);
            }
        }
    } else {
        if (o->is_gauge) HealthBars_HideGauge(&sda_m7504->m, Entity_get_target(o));
        else HealthBars_Remove(&sda_m7504->m, Entity_get_target(o));
    }
}
