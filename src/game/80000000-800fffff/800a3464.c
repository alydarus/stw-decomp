/* 800a3464 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct X { char p[8]; float f8; } X;
typedef struct O { char p[0xbc]; X *progress; char pc0[4]; int char_type; char pc8[0x5cc - 0xc8]; int loaded_missile; } O;
typedef struct P { int x0; O *x4; } P;
extern u8 fn_8005670c(X *);
extern void fn_80056694(X *, O *);
extern void fn_80056720(X *);
static inline void body(P *p, u8 f) {
    u8 r;
    if (p->x4->loaded_missile == 8) {
        u8 t = f;
        if (p->x4->progress != 0) {
            { float z = 0.0f; if (p->x4->progress->f8 != z) t = 1; }
        }
        if (t) f = 1;
    }
    r = fn_8005670c(p->x4->progress);
    if (f && !r) fn_80056694(p->x4->progress, p->x4);
    else if (!f && r) fn_80056720(p->x4->progress);
}
void fn(P *p) {
    if (p->x4 != 0 && p->x4->char_type == 0) {
        body(p, 0);
    }
}
