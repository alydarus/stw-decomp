/* 800102f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800102f4 */
#include "match/ctx.h"
typedef struct { char p0[0x14]; int x14; } O;
extern float fn_80012ad0(float *);
int fn_800102f4(O *o, float a) {
    if (o->x14 == 1) {
        if (fn_80012ad0(&a) < 0.7853982f) return 0x23;
        if (fn_80012ad0(&a) < 2.3561945f) {
            if (a > 0.0f) return 0x22;
            return 0x21;
        }
        return 0x24;
    } else if (o->x14 == 2) {
        if (fn_80012ad0(&a) < 0.7853982f) return 0xd6;
        if (fn_80012ad0(&a) < 2.3561945f) {
            if (a > 0.0f) return 0xd5;
            return 0xd4;
        }
        return 0xd7;
    } else if (o->x14 == 0) {
        if (fn_80012ad0(&a) < 0.7853982f) return 0x1d;
        if (fn_80012ad0(&a) < 2.3561945f) {
            if (a > 0.0f) return 0x1e;
            return 0x1c;
        }
        return 0x1f;
    }
    return 0x184;
}
