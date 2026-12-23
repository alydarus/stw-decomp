/* 800a36a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a36a0 */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; float f8; } Q;
typedef struct { char p[0xbc]; Q *progress; char pc0[4]; int char_type; char pc8[0x5cc - 0xc8]; int loaded_missile; } O;
typedef struct { int a; O *x4; } T;
typedef struct { char p[0xa9]; u8 xa9; } G871c;
extern G871c D_803a871c;
void fn_80056694(Q *, O *);
u8 fn_8005670c(Q *);
void fn_80056720(Q *);
static inline void body(T *p, u8 f) {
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
void fn_800a36a0(T *p) {
    D_803a871c.xa9 = 1;
    if (p->x4 != 0 && p->x4->char_type == 0) {
        body(p, 0);
    }
}
