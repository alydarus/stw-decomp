/* 80014dcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Act0d_CelebrateFP5OwnerUiUi; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x8031172c, id 0xd; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x101..0x103 are COMMON\CELEBRATE1 / GREEK\CIV_MAN\Celebration_1..3. */
//CPP
#include "match/ctx.h"
#include "match/G2/act3.h"

struct Act0d_Celebrate : Activity {
    float x10; unsigned int x14; unsigned int x18;
    virtual void d0();
    virtual void Update();
    virtual void AnimEnded();
    Act0d_Celebrate(Owner *o, unsigned int v, unsigned int mode);
};
Act0d_Celebrate::Act0d_Celebrate(Owner *o, unsigned int v, unsigned int mode) : Activity(o, 0xd) {
    o->f30c.b5 = 1;
    bf().b2 = 0;
    bf().b1 = 1;
    x10 = -1.0f;
    x14 = 0;
    if (mode == 1) x14 = v;
    else if (mode == 0) x10 = v;
    if (v == 0) x18 = 2;
    else x18 = mode;
    AnimEnded();
}
