/* Act02_MoveIntoPlace_ctor @ 80013ea8  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern void *sda_m7538;
extern "C" char D_803c8678[];
extern "C" void Grid_DropPointToFloor(void *, V4 *);
extern "C" void Burns_Extinguish(void *, Character *);
struct Act02_MoveIntoPlace : Activity { V4 v; float x20; Act02_MoveIntoPlace(Character *o, const V4 *p, float f); virtual void d0(); };
Act02_MoveIntoPlace::Act02_MoveIntoPlace(Character *o, const V4 *p, float f) : Activity(o, 2) {
    o->state30c.b6 = 1;
    f2 = 0;
    f1 = 1;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    v.w = p->w;
    v.y += 0.5f;
    Grid_DropPointToFloor(sda_m7538, &v);
    x20 = f;
    o->flags233.b6 = 0;
    o->flags233.b7 = 0;
    o->flags236.b6 = 1;
    if (o->anim.clip_id != 0) loop(o, 0);
    if (o->flags239.b6) Burns_Extinguish(D_803c8678, o);
}
void use_d(Character *o, const V4 *p, float f) { new Act02_MoveIntoPlace(o, p, f); }
