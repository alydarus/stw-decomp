/* 800e0644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0644 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Light { char p0[0xc8]; Flags flags; char pc9[0x100 - 0xc9]; };
struct Lights { Light light[17]; s8 next; };
extern "C" void FUN_800e122c(Light *);
/* tests the next light that needs it, one per call */
extern "C" void fn_800e0644(Lights *l) {
    u8 done = 0;
    for (s8 i = 0; i < 17; i++) {
        Light *light = &l->light[l->next];
        if (light->flags.b0 && light->flags.b3) {
            FUN_800e122c(light);
            done = 1;
        }
        l->next++;
        if (l->next >= 17) l->next = 0;
        if (done) break;
    }
}
