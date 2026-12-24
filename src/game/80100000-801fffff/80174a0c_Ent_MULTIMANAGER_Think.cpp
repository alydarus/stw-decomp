/* 80174a0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MULTIMANAGER_Think */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct GG { char p[0x40]; float f40; };
struct O {
    virtual void s0(); virtual void s1(); virtual void fin();
    char p4[0x20 - 4]; unsigned x20; float *x24; char p28[4]; void **x2c; char p30[4]; unsigned x34; void *x38; float x3c; u8 *x40; char p44[4]; u8 b48;
};
extern "C" GG D_8035b330;
extern "C" u8 Entity_is_enabled(O *);
extern "C" void EntityManager_trigger(GG *, void *, void *);
extern "C" void Ent_MULTIMANAGER_Think(O *o) {
    unsigned i;
    if (!Entity_is_enabled(o)) return;
    for (i = 0; i < o->x20; i++) {
        if (o->x3c + o->x24[i] <= D_8035b330.f40 && o->x2c[i] != 0 && !o->x40[i]) {
            u8 done = 0;
            o->x40[i] = 1;
            o->x34++;
            if (o->x34 >= o->x20) {
                o->b48 = 0;
                done = 1;
            }
            EntityManager_trigger(&D_8035b330, o->x2c[i], o->x38);
            if (done) {
                if (!o->b48) o->fin();
                return;
            }
        }
    }
}
