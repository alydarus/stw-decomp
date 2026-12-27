/* 8000583c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Video_SetupRenderMode */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct RM {
    u32 viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin;
    u16 viWidth; u16 viHeight; u32 xFBmode; u8 field_rendering; u8 aa;
    u8 sample_pattern[12][2]; u8 vfilter[7];
} RM;
s32 sda_m78f8;
u16 sda_m7ff4 = 512;
u16 sda_m7ff2 = 448;
extern RM D_8034AD80;
RM D_8034ADBC = { 2, 640, 480, 480, 40, 0, 640, 480, 0, 0, 0, { { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 }, { 6, 6 } }, { 8, 8, 10, 12, 10, 8, 8 } };
extern RM D_8034ADF8;
extern RM D_8034AE34;
extern RM D_8034AE70;
char D_8034C080[60];
RM *sda_m7ff8 = (RM *)D_8034C080;    /* the mode in use */
void *__copy(void *, const void *, u32);
void GXAdjustForOverscan(RM *, void *, int, int);

typedef struct SP { u8 b[24]; } SP;
static inline void CopyRM(RM *d, RM *s) {
    d->viTVmode = s->viTVmode; d->fbWidth = s->fbWidth; d->efbHeight = s->efbHeight; d->xfbHeight = s->xfbHeight;
    d->viXOrigin = s->viXOrigin; d->viYOrigin = s->viYOrigin; d->viWidth = s->viWidth; d->viHeight = s->viHeight;
    d->xFBmode = s->xFBmode; d->field_rendering = s->field_rendering; d->aa = s->aa;
    *(SP *)d->sample_pattern = *(SP *)s->sample_pattern;
    __copy(d->vfilter, s->vfilter, 7);
}

void Video_SetupRenderMode(void) {
    if (sda_m78f8 == 2) {
        sda_m7ff8->vfilter[0] = 0;
        sda_m7ff8->vfilter[1] = 0;
        sda_m7ff8->vfilter[2] = 21;
        sda_m7ff8->vfilter[3] = 22;
        sda_m7ff8->vfilter[4] = 21;
        sda_m7ff8->vfilter[5] = 0;
        sda_m7ff8->vfilter[6] = 0;
        CopyRM(sda_m7ff8, &D_8034ADBC);
    } else {
        sda_m7ff8->vfilter[0] = 5;
        sda_m7ff8->vfilter[1] = 8;
        sda_m7ff8->vfilter[2] = 12;
        sda_m7ff8->vfilter[3] = 15;
        sda_m7ff8->vfilter[4] = 12;
        sda_m7ff8->vfilter[5] = 8;
        sda_m7ff8->vfilter[6] = 5;
        switch (sda_m78f8) {
        case 0:
            CopyRM(sda_m7ff8, &D_8034AD80);
            break;
        case 4:
            CopyRM(sda_m7ff8, &D_8034AE34);
            break;
        case 0x14:
            CopyRM(sda_m7ff8, &D_8034AE70);
            break;
        case 8:
            CopyRM(sda_m7ff8, &D_8034ADF8);
            break;
        }
    }
    if (sda_m7ff8->efbHeight == 0x210) {
    GXAdjustForOverscan(sda_m7ff8, D_8034C080, 0, 8);
    } else {
    GXAdjustForOverscan(sda_m7ff8, D_8034C080, 0, 16);
    }
    sda_m7ff8->fbWidth = 0x200;
    sda_m7ff4 = sda_m7ff8->fbWidth;
    sda_m7ff2 = sda_m7ff8->efbHeight;
}
