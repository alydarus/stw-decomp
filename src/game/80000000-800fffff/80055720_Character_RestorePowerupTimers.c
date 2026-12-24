/* 80055720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_RestorePowerupTimers */
/* Field names: progress (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct PlayerProgress { char p[8]; float v[6]; } PlayerProgress;
extern void Character_FlamingArrows(Character *);
extern void Character_RagePickup(Character *);
extern void Character_Invisible(Character *);
extern void Character_StartTimer3(Character *);
extern void Character_StartTimer4(Character *);
extern void Character_StartTimer5(Character *);
void Character_RestorePowerupTimers(Character *o, const float *v) {
    float z = 0.0f;
    if (v[0] != z) {
        Character_FlamingArrows(o);
        o->progress->v[0] = v[0];
    }
    if (v[1] != z) {
        Character_RagePickup(o);
        o->progress->v[1] = v[1];
    }
    if (v[2] != z) {
        Character_Invisible(o);
        o->progress->v[2] = v[2];
    }
    if (v[3] != z) {
        Character_StartTimer3(o);
        o->progress->v[3] = v[3];
    }
    if (v[4] != z) {
        Character_StartTimer4(o);
        o->progress->v[4] = v[4];
    }
    if (v[5] != z) {
        Character_StartTimer5(o);
        o->progress->v[5] = v[5];
    }
}
