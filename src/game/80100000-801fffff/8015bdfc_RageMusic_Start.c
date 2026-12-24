/* RageMusic_Start @ 8015bdfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803A922C[];
extern char D_803A910C[];
extern char D_803A90BC[];
typedef struct G4 { u8 x0[4]; s32 x4; } G4;
typedef struct G1c { u8 x0[0x10]; f32 x10; f32 x14; f32 x18; f32 x1c; } G1c;
typedef struct Ctl8 { u32 x0; s32 x4; } Ctl8;
void RageMusic_Start(Ctl8 *arg0) {
    f32 temp_f0;
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, the fourth component of the vector */

    if (arg0->x0 != 0U) {
        temp_f0 = (0.0f);
        arg0->x4 = ((G4 *)D_803A922C)->x4;
        ((G4 *)D_803A910C)->x4 = arg0->x0;
        ((G1c *)D_803A90BC)->x10 = temp_f0;
        ((G1c *)D_803A90BC)->x14 = temp_f0;
        ((G1c *)D_803A90BC)->x18 = temp_f0;
        ((G1c *)D_803A90BC)->x1c = w;
    }
}
