/* 802847b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Actce_PowerAttackRadialTwin_TakeTargetInRange */
/* Name: first target not yet hit whose distance is inside the growing radius, marks it as hit; only caller the Update. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { void *w0; f32 f4; u8 flag; } Rec;
extern Rec D_80454c0c[];
typedef struct { ActivityData base; u8 n; } O;
void *Actce_PowerAttackRadialTwin_TakeTargetInRange(O *o, f32 f) {
    u8 i;
    for (i = 0; i < o->n; i++) {
        if (!D_80454c0c[i].flag) {
            if (D_80454c0c[i].f4 <= f) {
                D_80454c0c[i].flag = 1;
                return D_80454c0c[i].w0;
            }
            return 0;
        }
    }
    return 0;
}
