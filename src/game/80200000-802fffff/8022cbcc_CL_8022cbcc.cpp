/* CL_8022cbcc @ 8022cbcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct VT0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual u8 v6(); };
struct E { char p0[8]; VT0 *obj; char pc[0x48]; u8 b54, b55; char p56[0x4e]; };
extern "C" {
extern char D_8038D280[];
extern char *sda13_m69c0;
void fn_8018109c(char *);
void fn_8021320c(char *, int, int);
void fn_80213304(char *, int);
}
extern "C" void fn_8022cbcc(char *t) {
    int h;
    E *e;
    fn_8018109c(t + 200);
    h = *(int *)(t + 0x78);
    if (h != -1) {
        fn_80213304(sda13_m69c0 + 392, h);
        *(int *)(t + 0x78) = -1;
    }
    h = *(int *)(t + 0x74);
    if (h != -1) {
        fn_8021320c(sda13_m69c0 + 392, h, 1);
        *(int *)(t + 0x74) = -1;
    }
    if (*(u8 *)(t + 0x84)) {
        e = &(*(E **)D_8038D280)[*(int *)(t + 0x80)];
        e->b54 = 0;
        e->b55 = 0;
        if (e->obj) {
            if (e->obj->v6()) e->obj->v5();
        }
    }
}
