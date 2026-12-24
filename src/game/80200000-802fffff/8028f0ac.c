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
typedef struct GWorld { u8 p0[0x74]; u8 x74[1]; } GWorld;
extern GWorld *g_world;
extern void *sda13_m7504;
/* P is the cutscene entity of 8028d224 (kind +0x34: 0, 1, 2); S is the current cutscene D_804575a0, which 8028d47c
   passes here. */
typedef struct { char pad[0x20]; int x20; char pad2[8]; int x2c; char pad3[4]; s32 kind; } P;
typedef struct { P *p; } S;
void ActiveCharacters_SetVipMode(G *, int);
void Character_Freeze(void *, int);
void fn_8028f2d4(S *, int);
void fn_801f7000(void *);
void fn_801b9844(void *);
void Character_ClearRageAndInvisible(void *);
void fn_8006a8c4(void *);
void fn_80217314(void *);
void ActiveCharacters_ForceFrameWait(G *, int);
void fn_802001dc(void *);
void Stop__9ParticlesFv(void *);
void fn_801bd9a4(void *);
void fn_800dfb0c(void *);
void Hide__7DisplayFv(void *);
void fn_8028f0ac(S *s, P *p) {
    s->p = p;
    ActiveCharacters_SetVipMode(&D_80358f58, p->x20);
    Character_Freeze(D_80358f58.o, p->kind == 2);
    fn_8028f2d4(s, p->x2c);
    fn_801f7000(D_803d5988);
    fn_801b9844(D_803c76ec);
    switch (p->kind) {
    case 1: case 0: break;
    case 2:
        Character_ClearRageAndInvisible(D_80358f58.o);
        fn_8006a8c4(D_8035b330);
        fn_80217314(g_world->x74);
        ActiveCharacters_ForceFrameWait(&D_80358f58, 1);
        fn_802001dc(&D_803d6c24[0]);
        fn_802001dc(&D_803d6c24[1]);
        fn_802001dc(&D_803d6c24[2]);
        Stop__9ParticlesFv(D_80455eec);
        fn_801bd9a4(D_803c8678);
        break;
    }
    if (D_803a64dc.b65 == 0) fn_800dfb0c(D_8038d9e0);
    Hide__7DisplayFv(sda13_m7504);
}

