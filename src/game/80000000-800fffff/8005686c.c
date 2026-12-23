/* 8005686c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005686c */
#include "match/ctx.h"
extern char D_80365D8C[];
typedef unsigned char u8; typedef unsigned short u16;
typedef struct { char p[8]; float f8, fc, f10, f14, f18, f1c, f20; u8 b24; char q[0x29]; short max_health; char r[0x2ec - 0x50]; char *input, *sticks; int x2f4; } O;
extern void fn_80056908(void);
extern void fn_8005697c(void *, void *);
extern void fn_80057fbc(void *);
extern void fn_800a22cc(void *, int);
void fn_8005686c(O *o, char *r4) {
    fn_80056908();
    o->input = D_80365D8C + 0x20;
    o->sticks = D_80365D8C + 0x70;
    fn_8005697c(o, r4);
    fn_80057fbc((char *)o + 208);
    o->f8 = 0.0f; o->fc = 0.0f; o->f10 = 0.0f; o->f14 = 0.0f; o->f18 = 0.0f; o->f1c = 0.0f; o->f20 = 0.0f;
    o->b24 = 0;
    fn_800a22cc(r4 + 784, (u16)o->max_health);
    o->x2f4 = -1;
}
