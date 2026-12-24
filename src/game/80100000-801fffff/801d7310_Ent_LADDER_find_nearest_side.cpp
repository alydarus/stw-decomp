/* 801d7310 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_find_nearest_side; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Finds, among the units in the list, the size difference to the current one (0x7708(r13)) that is nearest to zero;
   side becomes -1 when it is negative and 1 otherwise. fn_80012ad0 returns the absolute value of *p. */
typedef unsigned char u8; typedef unsigned int u32;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual u8 v46();
};
struct E { Character *t; int x4; Bits8 f; u8 get(Character **out) const { if (!f.b1) return 0; *out = t; return 1; } };
struct O { char p0[0xa4]; E *users; char pa8[4]; u32 user_count; char pb0[0xc8 - 0xb0]; int side; };
extern "C" Character *sda_m7708;
extern "C" float fabsf_ptr(float *);
extern "C" void Ent_LADDER_find_nearest_side(O *o) {
    float mine = 0.5f * (sda_m7708->anim.bounds_lo.y + sda_m7708->anim.bounds_lo.y);
    o->side = 0;
    float best = 1000.0f;
    for (u32 i = 0; i < o->user_count; i++) {
        Character *t;
        if (o->users[i].get(&t) && t->char_type != 0 && ((CharacterCalls *)t)->v46()) {
            float d = 0.5f * (t->anim.bounds_lo.y + t->anim.bounds_lo.y) - mine;
            if (fabsf_ptr(&best) > fabsf_ptr(&d)) best = d;
        }
    }
    if (best < 0.0f) o->side = -1; else o->side = 1;
}
