/* 80097238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80097238 */
/* AresKind::Add. Band: the bodies that act together, as in 80097310; the leader gets a fixed scale. */
#include "match/character_kind.h"
typedef unsigned char u8;
typedef struct { char p[0xc8]; void *leader; } Band;
extern Band *sda_m62a8;
extern float sda2_m6c88;
extern char D_803c6124[];
extern void FUN_8008e874(AresKind *, int, float *);
extern void Reset__4BandFv(Band *);
extern void fn_8004423c(void *, AresKind *, int, f32 *, float);
extern void fn_8018a4c8(void *, void *, int);
void fn_80097238(AresKind *o, void *character) {
    int i;
    float scale;
    Band *band;
    for (i = 0; i < 5; i++) {
        if (o->characters[i] == 0) {
            o->characters[i] = character;
            o->count++;
            break;
        }
    }
    FUN_8008e874(o, o->type, &scale);
    band = sda_m62a8;
    if (band->leader == 0) {
        Reset__4BandFv(band);
        band->leader = character;
    }
    if (character == sda_m62a8->leader) scale = sda2_m6c88;
    fn_8004423c(character, o, o->type, o->base.size, scale);
    fn_8018a4c8(D_803c6124, character, 2);
}
