/* Actb8_Thrown_ctor @ 8002985c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Field names: character_generated.h; weapon (AnimMeta_parse 8003def8). */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
#include "match/anim_clip.h"
struct AT { char p[0xc]; AnimClip *anim_data[1]; };
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
struct Rig { char p0[0xc]; AnimClip *anim_data[0x184]; };     /* skeleton_generated.h */
struct Actb8_Thrown : Activity {
    char p10[0x10]; Character *x20; int x24; float x28; int x2c; unsigned char x30, x31;
    Actb8_Thrown(Character *o, Character *t, unsigned char f, int st);
    virtual void d0();
};
Actb8_Thrown::Actb8_Thrown(Character *o, Character *t, unsigned char f, int st) : Activity(o, 0xb8) {
    x20 = 0;
    owner->state30c.b0 = 1;
    owner->flags308.b2 = 0;
    f2 = 0;
    f1 = 0;
    owner->flags236.b2 = 0;
    owner->flags236.b5 = 0;
    x20 = t;
    if (t) x24 = t->uid;
    x31 = f;
    if (t->char_type == 0x34) x28 = 3.1415927f;
    else x28 = 0.0f;
    if (f) {
        AnimClip **anims = ((Rig *)((char *)x20->anim.skeleton))->anim_data;
        x30 = anims[x20->anim.clip_id]->meta.impact.weapon;
        owner->flags233.b6 = 0;
        owner->flags233.b7 = 0;
        f4 = 0;
        { Character *w = owner; w->flags234.b0 = 1; w->hang_time = 0; }
        loopS(owner, st, 1.0f);
        x2c = 1;
        {
            float a = wrap(x28 + x20->yaw, 6.2831855f);
            Character *w = owner;
            if (w->yaw != a) w->yaw_changed = 1;
            w->yaw = a;
        }
        owner->flags5d0.b3 = 1;
    } else {
        loopS(owner, st, 1.0f);
        x2c = 0;
    }
}
