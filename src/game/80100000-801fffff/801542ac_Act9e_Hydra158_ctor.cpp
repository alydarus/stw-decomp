/* Act9e_Hydra158_ctor @ 801542ac  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" V4 D_803a8a1c;
extern float sda_m7e24;
struct Ar { char p[0xcc]; V4 v[0x10]; float f1cc[8]; float f1ec[8]; };
extern "C" Ar *HydraHeads_Get(void);
struct Act9e_Hydra158 : Activity { signed char x10; Act9e_Hydra158(Character *o, signed char c); virtual void d0(); };
Act9e_Hydra158::Act9e_Hydra158(Character *o, signed char c) : Activity(o, 0x9e) {
    o->state30c.b0 = 1;
    o->flags308.b2 = 0;
    f2 = 0;
    f1 = 0;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    o->flags236.b6 = 1;
    o->flags233.b6 = 1;
    o->flags233.b7 = 0;
    if (o->anim.clip_id != 0xe6) loop(o, 0xe6);
    x10 = c;
    {
        float x, y, z, w;
        z = D_803a8a1c.z - 0.5f * sda_m7e24;
        x = o->pos.x;
        y = o->pos.y;
        w = o->pos.w;
        signed char i = x10;
        Ar *a = HydraHeads_Get();
        a->v[i].x = x;
        a->v[i].y = y;
        a->v[i].z = z;
        a->v[i].w = w;
        a->f1cc[i] = 10.0f;
        a->f1ec[i] = 1000.0f;
    }
}
void use_d(Character *o, signed char c) { new Act9e_Hydra158(o, c); }
