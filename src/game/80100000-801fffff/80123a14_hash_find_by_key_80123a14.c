/* hash_find_by_key_80123a14 @ 80123a14  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Ent { int k; int v; };
char *fn_80008ab0(char *);
int fn_80008d00(char *);
u8 fn_80008ac0(char *, char *);
int fn_80123a14(char *p) {
    char *t = *(char **)p;
u16 h[2]; u16 *data; s32 i; u32 j; u32 start; int *r;
    *(u32 *)h = 0;
    data = (u16 *)fn_80008ab0(p + 4);
    for (i = (fn_80008d00(p + 4) & 0xffff) - 1; i >= 0; i--) {
        { u16 *q = &h[i & 1]; *q = *q + data[i]; }
    }
    start = *(u32 *)h % *(u32 *)t;
    for (j = start; j < *(u32 *)t; j++) {
        if (fn_80008ac0(p + 4, *(char **)(t + 4) + j * 8)) { r = &(*(struct Ent **)(t + 4))[j].v; goto out; }
        if (fn_80008ac0(t + 0xc, *(char **)(t + 4) + j * 8)) { r = 0; goto out; }
    }
    for (j = 0; j < start; j++) {
        if (fn_80008ac0(p + 4, *(char **)(t + 4) + j * 8)) { r = &(*(struct Ent **)(t + 4))[j].v; goto out; }
        if (fn_80008ac0(t + 0xc, *(char **)(t + 4) + j * 8)) { r = 0; goto out; }
    }
    r = 0;
out:
    return *r;
}
