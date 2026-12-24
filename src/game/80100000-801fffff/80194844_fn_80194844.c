/* fn_80194844 @ 80194844  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (call-list macro removed); twin of fn_8019465c over the
   same 28 subsystem pointers at +0x1f50 (same visiting order: 0..7, 18, 19, 8..17, 20..27), each handed to its
   second handler, then fn_8019acb4(w) and the float at +0x0 is reset to 0.0f (.sdata2 checked). */
#include "match/ctx.h"

typedef struct World {
    f32 x0;
    char p4[0x1f50 - 4];
    void *sys[28];
} World;

void fn_801a4f98(void *s);
void FreeAll__10SpritePoolFv(void *s);
void fn_80288b84(void *s);
void fn_80220244(void *s);
void fn_80208b48(void *s);
void fn_801a1c1c(void *s);
void TorchEffects_Reset(void *s);
void fn_8019d500(void *s);
void fn_80249678(void *s);
void fn_8027ca44(void *s);
void fn_801f9098(void *s);
void fn_8019f774(void *s);
void fn_801a375c(void *s);
void fn_80293424(void *s);
void clear__13Pool_801c2748Fv(void *s);
void LadonEffects_Reset(void *s);
void fn_801c04ec(void *s);
void fn_80244250(void *s);
void fn_801fe380(void *s);
void fn_8020e9fc(void *s);
void fn_802256dc(void *s);
void clear__13Pool_8024572cFv(void *s);
void clear__13Pool_8024285cFv(void *s);
void fn_8024c6ec(void *s);
void fn_80260a80(void *s);
void fn_80276d98(void *s);
void clear__13Pool_8027a9dcFv(void *s);
void fn_8027dc18(void *s);
void fn_8019acb4(World *w);

void fn_80194844(World *w)
{
    if (w->sys[0]) {
        fn_801a4f98(w->sys[0]);
    }
    if (w->sys[1]) {
        FreeAll__10SpritePoolFv(w->sys[1]);
    }
    if (w->sys[2]) {
        fn_80288b84(w->sys[2]);
    }
    if (w->sys[3]) {
        fn_80220244(w->sys[3]);
    }
    if (w->sys[4]) {
        fn_80208b48(w->sys[4]);
    }
    if (w->sys[5]) {
        fn_801a1c1c(w->sys[5]);
    }
    if (w->sys[6]) {
        TorchEffects_Reset(w->sys[6]);
    }
    if (w->sys[7]) {
        fn_8019d500(w->sys[7]);
    }
    if (w->sys[18]) {
        fn_801fe380(w->sys[18]);
    }
    if (w->sys[19]) {
        fn_8020e9fc(w->sys[19]);
    }
    if (w->sys[8]) {
        fn_80249678(w->sys[8]);
    }
    if (w->sys[9]) {
        fn_8027ca44(w->sys[9]);
    }
    if (w->sys[10]) {
        fn_801f9098(w->sys[10]);
    }
    if (w->sys[11]) {
        fn_8019f774(w->sys[11]);
    }
    if (w->sys[12]) {
        fn_801a375c(w->sys[12]);
    }
    if (w->sys[13]) {
        fn_80293424(w->sys[13]);
    }
    if (w->sys[14]) {
        clear__13Pool_801c2748Fv(w->sys[14]);
    }
    if (w->sys[15]) {
        LadonEffects_Reset(w->sys[15]);
    }
    if (w->sys[16]) {
        fn_801c04ec(w->sys[16]);
    }
    if (w->sys[17]) {
        fn_80244250(w->sys[17]);
    }
    if (w->sys[20]) {
        fn_802256dc(w->sys[20]);
    }
    if (w->sys[21]) {
        clear__13Pool_8024572cFv(w->sys[21]);
    }
    if (w->sys[22]) {
        clear__13Pool_8024285cFv(w->sys[22]);
    }
    if (w->sys[23]) {
        fn_8024c6ec(w->sys[23]);
    }
    if (w->sys[24]) {
        fn_80260a80(w->sys[24]);
    }
    if (w->sys[25]) {
        fn_80276d98(w->sys[25]);
    }
    if (w->sys[26]) {
        clear__13Pool_8027a9dcFv(w->sys[26]);
    }
    if (w->sys[27]) {
        fn_8027dc18(w->sys[27]);
    }
    fn_8019acb4(w);
    w->x0 = 0.0f;
}
