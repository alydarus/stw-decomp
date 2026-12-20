/* timed_trigger_check @ 801cfd90  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
void fn_800668a0(int);
int fn_80066998(void);
void fn_80066f40(int, int, int);
void fn_801cfd90(char *p) {
    char *g;
    if ((fn_80066998() & 0xff) != 0) {
        g = D_8035B330;
        if (*(f32 *)(g + 0x40) >= *(f32 *)(p + 0x68) + (f32)*(u32 *)(p + 0x48)) {
            u32 t = *(u32 *)(p + 0x64);
            if (t != 0) {
                fn_80066f40((int)g, *(u16 *)(p + 4), t);
                *(u32 *)(p + 0x64) = 0;
            }
        }
        if (*(f32 *)(g + 0x40) >= *(f32 *)(p + 0x68) + (f32)*(u32 *)(p + 0x4c)) {
            if (*(u32 *)(p + 0x64) == 0) fn_800668a0((int)p);
        }
    }
}
