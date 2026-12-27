/* 801e1a60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CrassusTacticalModule_pick_order; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* virtual "pick" of the tactical module (8013c8f0 stores the answer as its goal): the armed blast entity, or a place.
   801e0094 fills 803cc4c4 with the numbered %s_m%d entities and stores their count. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

struct V { float x, y, z, w; };
extern char sda13_m6630;
extern EntityInterface *D_803cc4c4[];
extern V D_8038b5dc;
extern "C" int Rng_int(void *, int);
extern "C" EntityInterface *PickOrder__21CrassusTacticalModuleFv(CrassusTacticalModule *m) {
    s8 i;
    if (!m->base.tactical.base.target) return 0;
    if (m->blast) return m->blast;
    if (m->place) return m->place;
    for (i = 0; i < 5; i++) {
        m->place = D_803cc4c4[Rng_int(&sda13_m6630, m->place_count - 1)];
        if (m->place) {
            V *v = m->place->GetPosition();
            D_8038b5dc.x = v->x; D_8038b5dc.y = v->y; D_8038b5dc.z = v->z; D_8038b5dc.w = v->w;
            return m->place;
        }
    }
    return 0;
}
