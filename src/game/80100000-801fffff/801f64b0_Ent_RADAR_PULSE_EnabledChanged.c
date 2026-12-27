/* 801f64b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_RADAR_PULSE_EnabledChanged; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f63b8 names the arrays at +0x20, +0x28 and +0x30: radar pulse times (803036ab),
 * timers (803036bd), targets (803036d0). 80049b80 and 8006b7dc store the count after the pointer.
 * 800c8edc and 800c8f38 scan the same 26 radar entries as 800c6618 (stride 0x68). */
#include "match/ctx.h"
typedef struct {
    char p[0x20];
    float *times;
    unsigned count;
    float *timers;
    char p2c[4];
    int *targets;
} O;
typedef struct { float x0; float x4; char p[8]; } DT;
typedef struct Hud {
    char p0[0x1f8];
    char radar[26 * 0x68];
} Hud;

extern DT D_80360434;
extern char D_8035b330[];
extern Hud *sda_m7504;
extern u8 Entity_is_enabled_with_parents(O *);
extern void *EntityManager_get_entity_mapped(char *, int);
extern void Radar_StartPulse(char *, void *);
extern void Radar_StopPulse(char *, void *);
extern void Entity_add_to_update_list(O *);
extern void Entity_remove_from_update_list(O *);
void EnabledChanged__15Ent_RADAR_PULSEFv(O *o) {
    unsigned i;
    void *p;
    float v;
    if (Entity_is_enabled_with_parents(o)) {
        float k = 0.0f;
        for (i = 0; i < o->count; i++) {
            p = EntityManager_get_entity_mapped(D_8035b330, o->targets[i]);
            v = o->times[i];
            if (v != k) {
                o->timers[i] = D_80360434.x0 + v;
                Radar_StartPulse(sda_m7504->radar, p);
                Entity_add_to_update_list(o);
            } else {
                Radar_StartPulse(sda_m7504->radar, p);
            }
        }
    } else {
        for (i = 0; i < o->count; i++) {
            p = EntityManager_get_entity_mapped(D_8035b330, o->targets[i]);
            Radar_StopPulse(sda_m7504->radar, p);
            Entity_remove_from_update_list(o);
        }
    }
}
