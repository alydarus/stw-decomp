/* AssassinTacticalModule_roll_around_any_side @ 8013e3b4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m5fdc = 3.1415927f;
u8 AssassinTacticalModule_roll_around(char *p, int flag, f32 f);
u8 AssassinTacticalModule_roll_around_any_side(char *p, int b, f32 f) {
    if (AssassinTacticalModule_roll_around(p, b, f)) {
        return 1;
    }
    return AssassinTacticalModule_roll_around(p, (u8)b == 0, sda2_m5fdc);
}
