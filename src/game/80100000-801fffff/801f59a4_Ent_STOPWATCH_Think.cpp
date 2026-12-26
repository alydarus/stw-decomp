/* 801f59a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_STOPWATCH_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f57ec sets both +0x20 and +0x24 from f1. 801f5958 restores the initial time.
 * 801f59a4 updates it against the stopwatch times and targets (80303602, 80303612)
 * and uses COUNTDOWN_0 through COUNTDOWN_5 (80303660..80303624) in descending time order.
 * 8006b7dc stores the count at targets +4. The flag at +0x54 selects subtraction of the frame time. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct Fx {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(V3 *, int);
};
struct Stopwatch {
    char p[0x24];
    float time;
    char p28[4];
    Fx *countdown[6];
    float *times;
    char p48[4];
    int *targets;
    u32 count;
    u8 countingDown;
};
struct G { float x0; float x4; char p[8]; };
extern "C" {
extern G D_80360434;
extern char D_8035b330[];
void EntityManager_trigger(char *, int, Stopwatch *);
void Entity_trigger_target_as_self(Stopwatch *);
void Entity_remove_from_update_list(Stopwatch *);
void Entity_set_enabled(Stopwatch *, int);
}
extern "C" void Think__13Ent_STOPWATCHFv(Stopwatch *o) {
    float previous = o->time;
    u32 i;
    if (o->countingDown) {
        o->time = previous - D_80360434.x4;
        for (i = 0; i < o->count; i++) {
            if (previous > o->times[i] && o->time <= o->times[i]) EntityManager_trigger(D_8035b330, o->targets[i], o);
        }
        for (i = 0; i < 6; i++) {
            if (previous >= (float)(i + 1) && o->time < (float)(i + 1) && o->countdown[i]) {
                V3 z;
                z.x = 0.0f;
                z.y = 0.0f;
                z.z = 0.0f;
                o->countdown[i]->v3(&z, 0);
            }
        }
        if (o->time <= 0.0f) {
            Entity_trigger_target_as_self(o);
            Entity_remove_from_update_list(o);
            Entity_set_enabled(o, 0);
        }
    } else {
        o->time = previous + D_80360434.x4;
        for (i = 0; i < o->count; i++) {
            if (previous < o->times[i] && o->time >= o->times[i]) EntityManager_trigger(D_8035b330, o->targets[i], o);
        }
    }
}
