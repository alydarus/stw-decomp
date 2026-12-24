/* 8015a9b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundMixer_EndMocap */
#include "match/ctx.h"
typedef unsigned char u8;
extern float sda13_m6cf0, sda13_m6cec, sda13_m6ce8;
extern u8 sda13_m6dbb, sda13_m6dba;
/* mixer at 8044ab24: {word, volume} channels from +8; restores the three saved volumes (80263f98 applies each) */
typedef struct { int p; float f; } Ob;
typedef struct Mixer { u8 x0[8]; Ob ch[4]; } Mixer;
extern Mixer D_8044ab24;
extern char E_803a92a4[];
typedef struct { char p[4]; float f4, f8, fc; } Eg;
extern void SoundLevel_Apply(void *);
void SoundMixer_EndMocap(void) {
    float k1 = sda13_m6cf0;
    float k2;
    Ob *p;
    Eg *e;
    sda13_m6dba = 0;
    sda13_m6dbb = 0;
    p = &D_8044ab24.ch[0];
    p->f = k1;
    SoundLevel_Apply(p);
    k2 = sda13_m6cec;
    p = &D_8044ab24.ch[1];
    e = (Eg *)E_803a92a4;
    e->f4 = k1;
    p->f = k2;
    SoundLevel_Apply(p);
    k1 = sda13_m6ce8;
    p = &D_8044ab24.ch[2];
    e = (Eg *)E_803a92a4;
    e->f8 = k2;
    p->f = k1;
    SoundLevel_Apply(p);
    e = (Eg *)E_803a92a4;
    e->fc = k1;
}
