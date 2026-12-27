/* 801d108c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INFOTEXT_LABELLED_init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; void *text; int frame; unsigned frames; u8 b2c; char p2d[3]; char sound[4]; } O;
int sda_m7d28 = 3;
extern float sda_m8000;
extern const float sda2_m4cd8 = 0.05f;
extern void Sound_BuildEffectList(void *, void *, void *);
extern void SoundHook_SetName_stub(void *, void *);
extern unsigned strlen(void *);
extern unsigned __cvt_fp2unsigned(float);
extern unsigned max_u32(void *, unsigned *);
void Ent_INFOTEXT_LABELLED_init(O *o, void *a, unsigned b, void *c, u8 d) {
    o->text = a;
    Sound_BuildEffectList(c, o->sound, 0);
    SoundHook_SetName_stub(o->sound, c);
    o->frame = 0;
    o->frames = b;
    o->b2c = d;
    if (o->frames == 0) {
        unsigned t = __cvt_fp2unsigned(sda2_m4cd8 * (float)strlen(o->text));
        o->frames = max_u32(&sda_m7d28, &t);
    }
    o->frames = __cvt_fp2unsigned((float)o->frames * sda_m8000);
}
