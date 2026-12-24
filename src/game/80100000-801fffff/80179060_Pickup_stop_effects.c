/* 80179060 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_stop_effects */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x18]; int k; char q[0xb0 - 0x1c]; u8 b0; char r[0x120 - 0xb1]; int s[3]; } O;
extern char *sda_m69c0, *sda_m6a54;
extern void HighlightMarkers_Stop(char *, int *);
extern void SpriteEffectsManager_RemoveEffect(char *, int *);
void Pickup_stop_effects(O *o) {
    int i;
    switch (o->k) {
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
        if (o->s[0] != -1) HighlightMarkers_Stop(sda_m69c0 + 0x1d8, &o->s[0]);
        break;
    case 0x21:
    case 0x22:
    default:
        if (o->b0 != 0) {
            for (i = 0; i < 3; i++) {
                if (o->s[i] != -1) SpriteEffectsManager_RemoveEffect(sda_m6a54, (int *)((char *)o->s + i * 4));
            }
        }
        break;
    }
}
