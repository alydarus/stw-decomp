/* 80055720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055720 */
#include "match/ctx.h"
typedef struct { char p[8]; float v[6]; } Q;
typedef struct { char p[0xbc]; Q *xbc; } O;
extern void fn_80055d08(O *);
extern void fn_80055cd4(O *);
extern void FUN_80055c1c(O *);
extern void FUN_80055c60(O *);
extern void fn_80055ca4(O *);
extern void fn_80055cc4(O *);
void fn_80055720(O *o, const float *v) {
    float z = 0.0f;
    if (v[0] != z) {
        fn_80055d08(o);
        o->xbc->v[0] = v[0];
    }
    if (v[1] != z) {
        fn_80055cd4(o);
        o->xbc->v[1] = v[1];
    }
    if (v[2] != z) {
        FUN_80055c1c(o);
        o->xbc->v[2] = v[2];
    }
    if (v[3] != z) {
        FUN_80055c60(o);
        o->xbc->v[3] = v[3];
    }
    if (v[4] != z) {
        fn_80055ca4(o);
        o->xbc->v[4] = v[4];
    }
    if (v[5] != z) {
        fn_80055cc4(o);
        o->xbc->v[5] = v[5];
    }
}
