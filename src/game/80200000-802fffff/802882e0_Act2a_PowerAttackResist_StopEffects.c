/* 802882e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func Act2a_PowerAttackResist_StopEffects from t802882e0.c */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { ActivityData base; char p10[0x2c - 0x10]; int w2c; s8 b30; } T;
extern char D_8038d9e0[];
extern char *sda13_m69c0;
void Lights_TurnOff(void *, u8);
void CharacterFires_Stop(void *, void *);
void Act2a_PowerAttackResist_StopEffects(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 0:
    case 0x19:
        {
            u8 b = t->b30;
            if ((s8)b != -1) {
            Lights_TurnOff(D_8038d9e0 + 0x14, b);
            t->b30 = -1;
            }
        }
        break;
    case 2:
    case 3:
        break;
    case 1:
        CharacterFires_Stop(sda13_m69c0 + 0x134, &t->w2c);
        break;
    }
}
