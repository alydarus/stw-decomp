/* 8028f0ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_8028f0ac */
#include "match/ctx.h"
// variant 2: case 1: case 0: break;
typedef struct { int a, b; void *o; int pad[8]; } G;
extern G D_80358f58;
typedef struct { char d[0x750]; } E750;
extern E750 D_803d6c24[3];
extern char D_803d5988[], D_803c76ec[], D_8035b330[], D_80455eec[], D_803c8678[], D_8038d9e0[];
typedef struct { char pad[0x65]; u8 b65; char pad2[0x20]; } H;
extern H D_803a64dc;
extern char *g_world;
extern void *sda13_m7504;
typedef struct { char pad[0x20]; int x20; char pad2[8]; int x2c; char pad3[4]; int x34; } P;
typedef struct { P *p; } S;
void fn_8005b298(G *, int);
void fn_80043c9c(void *, int);
void fn_8028f2d4(S *, int);
void fn_801f7000(void *);
void fn_801b9844(void *);
void fn_80055dfc(void *);
void fn_8006a8c4(void *);
void fn_80217314(void *);
void fn_8005b4f4(G *, int);
void fn_802001dc(void *);
void fn_8028bbcc(void *);
void fn_801bd9a4(void *);
void fn_800dfb0c(void *);
void fn_800bdd28(void *);
void fn_8028f0ac(S *s, P *p) {
    s->p = p;
    fn_8005b298(&D_80358f58, p->x20);
    fn_80043c9c(D_80358f58.o, p->x34 == 2);
    fn_8028f2d4(s, p->x2c);
    fn_801f7000(D_803d5988);
    fn_801b9844(D_803c76ec);
    switch (p->x34) {
    case 1: case 0: break;
    case 2:
        fn_80055dfc(D_80358f58.o);
        fn_8006a8c4(D_8035b330);
        fn_80217314(g_world + 0x74);
        fn_8005b4f4(&D_80358f58, 1);
        fn_802001dc(&D_803d6c24[0]);
        fn_802001dc(&D_803d6c24[1]);
        fn_802001dc(&D_803d6c24[2]);
        fn_8028bbcc(D_80455eec);
        fn_801bd9a4(D_803c8678);
        break;
    }
    if (D_803a64dc.b65 == 0) fn_800dfb0c(D_8038d9e0);
    fn_800bdd28(sda13_m7504);
}

