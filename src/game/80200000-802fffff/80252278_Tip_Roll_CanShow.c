/* 80252278 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tip_Roll_CanShow */
#include "match/ctx.h"
#include "match/ctx.h"
struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 3; };
extern char D_80448BC0[];
extern char D_80449338[];
s32 Tip_RaiseUseCount(void *, u16);
s32 Tip_Roll_CanShow(char *arg0) {
    struct BF *p;
    u8 r;
    Tip_RaiseUseCount(arg0, (*(u16 *)(D_80448BC0 + 1898)));
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        return 0;
    }
    if ((u32) (*(u32 *)(((M2C_FIELD(arg0, s32 *, 0x10) * 4) + ((s32)D_80449338)))) >= 3U) {
        return 0;
    }
    p = (struct BF *)(D_80448BC0 + 1875);
    if (!p->b4) {
        return 0;
    }
    if ((u16) (*(u16 *)(D_80448BC0 + 1856)) < 0xFU) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 0)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 4)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 20)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 24)) < 3U) {
        return 0;
    }
    if ((u16) (*(u16 *)(D_80448BC0 + 1860)) < 2U) {
        return 0;
    }
    r = p->b0 != 0;
    return r;
}
