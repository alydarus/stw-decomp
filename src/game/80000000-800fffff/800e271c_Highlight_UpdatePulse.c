/* 800e271c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Highlight_UpdatePulse */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; float f10; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } O;
typedef struct { char p[0x10]; } T;
extern float D_80360434[];
extern char D_8035a138[];
extern void *sda_m7e64;

extern void V4_Lerp(O *, T *, void *, O *, float);
extern void AmbientSlots_SetColour(void *, T *);
void Highlight_UpdatePulse(O *o) {
    T t;
    if (o->b) {
        float k = (0.4f);
        o->f10 = o->f10 + D_80360434[1];
        if (o->f10 >= k) {
            o->b = 0;
            o->f10 = k;
        }
    } else {
        float k = (0.0f);
        o->f10 = o->f10 - D_80360434[1];
        if (o->f10 <= k) {
            o->b = 1;
            o->f10 = k;
        }
    }
    V4_Lerp(o, &t, D_8035a138 + 0x2c, o, o->f10 / (0.4f));
    AmbientSlots_SetColour(sda_m7e64, &t);
}
