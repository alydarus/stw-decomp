/* 801f63b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_RADAR_PULSE_init; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f63b8 names the arrays at +0x20, +0x28 and +0x30: radar pulse times (803036ab),
 * timers (803036bd), targets (803036d0). 80049b80 and 8006b7dc store the count after the pointer. */
//CPP
#include "match/ctx.h"

struct FloatArray { float *data; unsigned size; };
struct EntityArray { unsigned *data; unsigned size; };

struct O {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    char p4[0x1c];
    FloatArray times;
    FloatArray timers;
    EntityArray targets;
};
struct Labels {
    char p0[0x21b];
    char times[sizeof("radar pulse times")];
    char timers[sizeof("radar pulse timers")];
    char targets[sizeof("radar pulse targets")];
};
extern "C" Labels D_80303490;
extern "C" void PtrArray_Alloc_character(void *, int, char *);
extern "C" void IndexArray_Alloc(void *, int, char *);
extern "C" void Ent_RADAR_PULSE_init(O *o, unsigned *targets, const float *times) {
    int n = 0;
    int i, j;
    for (i = 0; i < 0x1a; i++) {
        if (targets[i]) n++;
    }
    PtrArray_Alloc_character(&o->times, n, D_80303490.times);
    PtrArray_Alloc_character(&o->timers, n, D_80303490.timers);
    IndexArray_Alloc(&o->targets, n, D_80303490.targets);
    for (j = 0, i = 0; i < 0x1a; i++) {
        if (targets[i]) {
            o->times.data[j] = times[i];
            o->targets.data[j] = targets[i];
            j++;
        }
    }
    o->v35();
}
