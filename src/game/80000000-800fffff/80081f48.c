/* 80081f48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80081f48 */
#include "match/ctx.h"
extern char sda2_m6ef8[4];
extern char D_39c0[0x100];
extern void fn_80088c8c(char *, int);
extern void fn_8000664c(void);
extern void fn_800063d0(void);
extern void fn_800812ec(void);
extern void GXSetAlphaUpdate(int);
extern void fn_80088efc(void);
extern void fn_80089018(void);
extern void fn_80088c2c(void);
void fn_80081f48(void) {
    fn_80088c8c(sda2_m6ef8, 0);
    fn_8000664c();
    fn_800063d0();
    fn_800812ec();
    GXSetAlphaUpdate(0);
    fn_80088c8c(D_39c0 + 0x20, 0);
    fn_80088c8c(sda2_m6ef8, 2);
    fn_80088efc();
    fn_80089018();
    fn_80088c2c();
}
