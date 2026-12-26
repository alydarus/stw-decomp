/* 80174a0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__16Ent_MULTIMANAGERFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct GG { char p[0x40]; float clock; };
struct O {
    virtual void s0(); virtual void s1(); virtual void fin();
    char p4[0x20 - 4]; unsigned count; float *delays; char p28[4]; unsigned int *targets; char p30[4]; unsigned triggered_count; void *who; float start_time; u8 *triggered; char p44[4]; u8 running;
};
extern "C" GG D_8035b330;
extern "C" u8 Entity_is_enabled(O *);
extern "C" void EntityManager_trigger(GG *, int, void *);
extern "C" void Think__16Ent_MULTIMANAGERFv(O *o) {
    unsigned i;
    if (!Entity_is_enabled(o)) return;
    for (i = 0; i < o->count; i++) {
        if (o->start_time + o->delays[i] <= D_8035b330.clock && o->targets[i] != 0 && !o->triggered[i]) {
            u8 done = 0;
            o->triggered[i] = 1;
            o->triggered_count++;
            if (o->triggered_count >= o->count) {
                o->running = 0;
                done = 1;
            }
            EntityManager_trigger(&D_8035b330, o->targets[i], o->who);
            if (done) {
                if (!o->running) o->fin();
                return;
            }
        }
    }
}
