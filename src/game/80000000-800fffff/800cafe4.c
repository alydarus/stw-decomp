/* 800cafe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800cafe4 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x84]; char x84[0x150]; char x1d4[0x150]; char x324[0x150]; char x474[0x150]; char x5c4[0x150]; char x714[0x150]; } O;
extern void fn_800c98a4(void *, int, u32, u32);
extern void fn_800c17d0(O *, int, u32, u32);
void fn_800cafe4(O *o, int a, u32 b, u32 c) {
    fn_800c98a4(o->x714, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    fn_800c98a4(o->x84, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    fn_800c98a4(o->x1d4, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    fn_800c98a4(o->x324, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    fn_800c98a4(o->x474, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    fn_800c98a4(o->x5c4, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    fn_800c17d0(o, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
}
