/* WorldEffects_Update @ 801ab9c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80211e90(void *, s32, f32);
M2C_UNK fn_802129ac(void *, int, f32);
void fn_80213f38(void *, s32, f32);
M2C_UNK fn_80214eb0(void *, s32, f32);
void fn_8021c7bc(void *, s32, f32);
M2C_UNK fn_8021d178(void *, s32, f32);
M2C_UNK fn_8021ef18(void *, s32, f32);
void fn_8021fab0(void *, s32, f32);
void fn_80280c48(void *, s32, f32);
void fn_80291664(void *, s32, f32);

void WorldEffects_Update(char *arg0, s32 arg1, f32 farg0) {
    fn_802129ac(arg0, arg1, farg0);
    fn_8021ef18(arg0 + 0x20, arg1, farg0);
    fn_8021fab0(arg0 + 0x10, arg1, farg0);
    fn_80211e90(arg0 + 0x30, arg1, farg0);
    fn_80214eb0(arg0 + 0x40, arg1, farg0);
    fn_80213f38(arg0 + 0x50, arg1, farg0);
    fn_8021c7bc(arg0 + 0x60, arg1, farg0);
    fn_8021d178(arg0 + 0x70, arg1, farg0);
    fn_80280c48(arg0 + 0x80, arg1, farg0);
    fn_80291664(arg0 + 0x90, arg1, farg0);
}
