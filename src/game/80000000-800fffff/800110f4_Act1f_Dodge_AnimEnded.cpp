/* 800110f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__11Act1f_DodgeFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x8031167c of the Act1f_Dodge destructor (80011350), id 0x1f; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26..0x2f are the Dodge_Left / Dodge_Right / impact_dodge animations. */
/* Field names: stats, yaw (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void playS(Owner *o, int st, float sp) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = sp;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct Act1f_Dodge : Activity {
    char p10[5]; unsigned char x15;
    void AnimEnded();
};
void Act1f_Dodge::AnimEnded() {
    if (x15) {
        bf().b2 = 1;
        bf().b1 = 1;
        bf().b1 = 1;
        x15 = 3;
    }
    if (x15 != 4) {
        Owner *o = owner;
        if (o->state == 0xc9) {
            float n = wrap(3.1415927f + o->yaw, 6.2831855f);
            if (o->yaw != n) o->yawChanged = 1;
            o->yaw = n;
            {
                Owner *p = owner;
                playS(p, 0x14, p->stats->speed);
            }
            x15 = 4;
        } else {
            loop(o, 0x1a);
        }
    } else {
        rewind(owner);
    }
}
