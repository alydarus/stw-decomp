/* Ent_LIGHTSOURCE_CreateLight @ 80231760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80231760 {
    char p0[0x14];
    char x14[0x18];
    s32 x2c;
    char x30[0x10];
    f32 x40;
    char p44[0x4];
    s16 x48;
} S80231760;
extern char D_8035A138[];
s16 Lighting_AddRandomColourLight(void *, char *, f32);
s16 Lighting_add_fixed_light(void *, char *, char *, f32);

void Ent_LIGHTSOURCE_CreateLight(S80231760 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->x2c;
    switch (temp_r0) {
    case 0:
        arg0->x48 = Lighting_AddRandomColourLight((D_8035A138), arg0->x14, arg0->x40);
        return;
    case 1:
        arg0->x48 = Lighting_AddRandomColourLight((D_8035A138), arg0->x14, arg0->x40);
        return;
    case 2:
        arg0->x48 = Lighting_add_fixed_light((D_8035A138), arg0->x14, arg0->x30, arg0->x40);
        return;
    }
}
