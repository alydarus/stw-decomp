/* find_by_name_attach @ 80172160  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O { virtual int v0(); };
extern "C" {
extern char D_802FE2B0[];
extern char D_80358F58[];
extern char D_8035B330[];
void fn_80044034(int, int, int);
void fn_80044474(int, int, int, int);
int fn_8005bf10(char *, int, int);
void fn_80066724(int, int);
void fn_80066f40(char *, int, int);
int fn_802cd17c(int, char *);
}
extern "C" void fn_80172160(int p, int a, int b) {
char *name; int found; u32 i; O *obj;
    fn_80066724(p, 1);
    *(int *)((char *)p + 0x7c) = a;
    *(int *)((char *)p + 0x84) = fn_8005bf10(D_80358F58, *(int *)(*(int *)((char *)p + 0x80) + 0x1c), (p + 0x14));
    name = D_802FE2B0;
    found = 0;
    for (i = 0; i < (u32)*(s8 *)((char *)p + 0x90); i++) {
        obj = ((O **)*(int *)((char *)p + 0x88))[i];
        if (fn_802cd17c(obj->v0(), name + 0x172) == 0) found = (int)obj;
    }
    if (*(s8 *)((char *)p + 0x90) != 0) fn_80044034(*(int *)((char *)p + 0x84), *(u8 *)((char *)p + 0x90), *(int *)((char *)p + 0x88));
    *(int *)(*(int *)((char *)p + 0x84) + 0x558) = found;
    *(s16 *)(*(int *)((char *)p + 0x84) + 4) = *(u16 *)(p + 4);
    fn_80044474(*(int *)((char *)p + 0x84), (int)p, (p + 0x14), b);
    if (*(u32 *)((char *)p + 0x78) != 0) fn_80066f40(D_8035B330, *(int *)((char *)p + 0x78), p);
}
