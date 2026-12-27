/* 801f65d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_RADAR_PULSE_Trigger; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f63b8 names the arrays at +0x20, +0x28 and +0x30: radar pulse times (803036ab),
 * timers (803036bd), targets (803036d0). 80049b80 and 8006b7dc store the count after the pointer.
 * 800c8edc and 800c8f38 scan the same 26 radar entries as 800c6618 (stride 0x68). */
//CPP
#include "match/ctx.h"

typedef struct GG { float v; char p[0x40]; } GG;
typedef struct O {
    char p[0x20];
    float *times;
    unsigned count;
    float *timers;
    int pad2c;
    int *targets;
    char p34[4];
    bool b38;
} O;
typedef struct Hud {
    char p0[0x1f8];
    char radar[26 * 0x68];
} Hud;

extern "C" GG D_80360434;
extern "C" char D_8035b330[];
extern "C" Hud *sda_m7504;
extern "C" void *EntityManager_get_entity_mapped(char *, int);
extern "C" void Radar_StopPulse(char *, void *);
extern "C" void Radar_StartPulse(char *, void *);
extern "C" void Entity_add_to_update_list(O *);
extern "C" void Trigger__15Ent_RADAR_PULSEFP15EntityInterface(O *o) {
    u8 any = 0;
    float zero = 0.0f;
    unsigned i;
    for (i = 0; i < o->count; i++) {
        void *e = EntityManager_get_entity_mapped(D_8035b330, o->targets[i]);
        float v = o->times[i];
        if (v != zero) {
            o->timers[i] = D_80360434.v + v;
            Radar_StartPulse(sda_m7504->radar, e);
            Entity_add_to_update_list(o);
        } else {
            any = 1;
            if (o->b38) Radar_StopPulse(sda_m7504->radar, e);
            else Radar_StartPulse(sda_m7504->radar, e);
        }
    }
    if (any) o->b38 = !o->b38;
}
