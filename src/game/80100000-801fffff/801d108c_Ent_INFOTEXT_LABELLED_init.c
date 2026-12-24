/* 801d108c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INFOTEXT_LABELLED_init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; void *x20; int x24; unsigned x28; u8 b2c; char p2d[3]; char x30[4]; } O;
extern int sda_m7d28;
extern float sda_m8000;
extern float sda2_m4cd8;
extern void Sound_BuildEffectList(void *, void *, void *);
extern void fn_8015f5c4(void *, void *);
extern unsigned strlen(void *);
extern unsigned __cvt_fp2unsigned(float);
extern unsigned max_u32(void *, unsigned *);
void Ent_INFOTEXT_LABELLED_init(O *o, void *a, unsigned b, void *c, u8 d) {
    o->x20 = a;
    Sound_BuildEffectList(c, o->x30, 0);
    fn_8015f5c4(o->x30, c);
    o->x24 = 0;
    o->x28 = b;
    o->b2c = d;
    if (o->x28 == 0) {
        unsigned t = __cvt_fp2unsigned(sda2_m4cd8 * (float)strlen(o->x20));
        o->x28 = max_u32(&sda_m7d28, &t);
    }
    o->x28 = __cvt_fp2unsigned((float)o->x28 * sda_m8000);
}
