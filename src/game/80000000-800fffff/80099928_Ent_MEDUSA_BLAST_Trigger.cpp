/* 80099928 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MEDUSA_BLAST_Trigger */
/* Field names: active: on the update list (80066840; cleared by Entity_remove_from_update_list in 801911f4); target_id, target: the entity whose
   place the blast takes; blast_time (MedusaBeamEffect_GetBlastDelay); radius: the range handed to 80099xxx (800991d4 compares with its square) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual V4 * pos(); };
struct S { char p[0x74]; char medusa_beams[0x8c - 0x74]; char *medusa_beam_items; };
struct O { char p[0x1c]; u8 active; char p1d[3]; V4 v20; float tick_time; float beam_time; float blast_time; unsigned target_id; W *target; float radius; float wave; F8 f4c; };
extern "C" float D_80360434[];
extern "C" S *sda_m69c0;
extern "C" char D_8035b330[];
extern "C" u8 Entity_is_enabled(O *);
extern "C" void Entity_add_to_update_list(O *);
extern "C" W *EntityManager_get_entity_mapped(void *, unsigned);
extern "C" int MedusaBeams_Alloc(void *, int);
extern "C" float MedusaBeamEffect_StartRise(void *, V3 *, float);
extern "C" float MedusaBeamEffect_GetBlastDelay(float);
extern "C" void Ent_MEDUSA_BLAST_HitBodies(O *, int, float);
extern "C" void Trigger__16Ent_MEDUSA_BLASTFP15EntityInterface(O *o) {
    if (!Entity_is_enabled(o)) return;
    if (o->active != 0) return;
    Entity_add_to_update_list(o);
    if (o->target_id) {
        o->target = EntityManager_get_entity_mapped(D_8035b330, o->target_id);
        o->v20 = *o->target->pos();
    } else {
        o->target = 0;
    }
    o->f4c.a2 = 0;
    o->f4c.a3 = 0;
    o->f4c.a0 = 0;
    o->f4c.a4 = 0;
    o->wave = 0.0f;
    if (o->f4c.a5) {
        float t = D_80360434[0];
        S *s;
        int i;
        float r;
        V3 v;
        v.x = 48.0f;
        v.y = -120.0f;
        v.z = 16.0f;
        s = sda_m69c0;
        i = MedusaBeams_Alloc(s->medusa_beams, 0);
        if (i != -1) r = MedusaBeamEffect_StartRise(s->medusa_beam_items + i * 0x900, &v, 3.0f);
        else r = -1.0f;
        o->beam_time = t + r;
    } else {
        o->beam_time = D_80360434[0];
    }
    o->blast_time = o->beam_time + MedusaBeamEffect_GetBlastDelay(3.5f);
    o->tick_time = 2.0f + D_80360434[0];
    Ent_MEDUSA_BLAST_HitBodies(o, 3, o->radius);
}
