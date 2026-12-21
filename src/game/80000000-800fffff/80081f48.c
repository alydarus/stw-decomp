/* 80081f48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80081f48; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
extern char sda2_m6ef8[4];
extern char D_39c0[0x100];
extern void fn_80088c8c(char *, int);
extern void DEMODoneRender(void);
extern void DEMOBeforeRender(void);
extern void fn_800812ec(void);
extern void fn_802baff0(int);
extern void fn_80088efc(void);
extern void fn_80089018(void);
extern void fn_80088c2c(void);
void fn_80081f48(void) {
    fn_80088c8c(sda2_m6ef8, 0);
    DEMODoneRender();
    DEMOBeforeRender();
    fn_800812ec();
    fn_802baff0(0);
    fn_80088c8c(D_39c0 + 0x20, 0);
    fn_80088c8c(sda2_m6ef8, 2);
    fn_80088efc();
    fn_80089018();
    fn_80088c2c();
}
