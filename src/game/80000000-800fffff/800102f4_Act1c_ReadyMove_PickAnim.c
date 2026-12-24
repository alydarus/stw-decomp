/* 800102f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1c_ReadyMove_PickAnim */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { ActivityData base; char p10[0x14 - 0x10]; int state; } O;
extern float fabsf_ptr(float *);
int Act1c_ReadyMove_PickAnim(O *o, float a) {
    if (o->state == 1) {
        if (fabsf_ptr(&a) < 0.7853982f) return 0x23;
        if (fabsf_ptr(&a) < 2.3561945f) {
            if (a > 0.0f) return 0x22;
            return 0x21;
        }
        return 0x24;
    } else if (o->state == 2) {
        if (fabsf_ptr(&a) < 0.7853982f) return 0xd6;
        if (fabsf_ptr(&a) < 2.3561945f) {
            if (a > 0.0f) return 0xd5;
            return 0xd4;
        }
        return 0xd7;
    } else if (o->state == 0) {
        if (fabsf_ptr(&a) < 0.7853982f) return 0x1d;
        if (fabsf_ptr(&a) < 2.3561945f) {
            if (a > 0.0f) return 0x1e;
            return 0x1c;
        }
        return 0x1f;
    }
    return 0x184;
}
