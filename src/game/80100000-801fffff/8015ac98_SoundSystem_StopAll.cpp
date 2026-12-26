/* 8015ac98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_StopAll */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"
/* Leaves the front-end mode: saves the three settings, frees the menu resources and resets the state.
   set() takes an unsigned index, which gives the plain addressing of the DOL without any pragma. */
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *, int); };
extern "C" {
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct E8 { int id; float value; } E8;    /* a setting */
typedef struct V4 { float x, y, z, w; } V4;
typedef struct V3 { float x, y, z; } V3;
typedef struct P { char *x0; } P;
extern u8 sda_m6cbd;
extern u8 sda_m6cbf;
extern u8 sda_m6cc0;
extern u8 D_80478ec6;
extern u8 sda_m6dbb;
u8 sda_m6c88;
extern u8 sda13_m6cb4;
extern u8 sda_m7e10;
extern VO *sda13_m6cb8;
extern int sda_m6c9c;
extern float sda_m6cf0, sda_m6cec, sda_m6ce8;
extern u8 sda_m6cf8[5];
extern P **sda_m6db4;
extern P **sda_m6dac;
extern void *sda_m6d9c, *sda_m6d8c, *sda_m6d90, *sda_m6d94, *sda_m6d98;
extern E8 D_8044ab24[];
extern float D_803a92a4[];
extern char D_803a912c[];
extern char D_803a92b8[];
extern V4 D_803a90bc[];
extern int D_803a9240[];
extern float D_803a9268[];
extern int D_803a9254[];
extern float D_803a927c[];
extern void *D_803a910c[];
extern void *D_803a9218[];
extern void *D_803a922c[];
extern u8 D_803afe30[];
extern float sda2_m5cb0;
extern void SoundLevel_Apply(void *);
extern void Announcer_enable(void);
extern void LgSnd_Resume(void);
extern void QueueSet_StopAll(void *);
extern void SoundGrid_Reset(void *);
extern void SoundVoice_Stop(char *);
extern void LgSnd_Update(void);
extern void MusicTrack_Stop(void *);
extern void SoundTrigger_Stop(void *);
extern void SoundTrigger2D_Stop(void *);
/* sets setting i and keeps a copy */
static inline void set(u32 i, float v) {
    E8 *p = &D_8044ab24[i];
    p->value = v;
    SoundLevel_Apply(p);
    D_803a92a4[i] = v;
}
/* saves the three settings */
static inline void save(void) {
    set(1, sda_m6cf0);
    set(2, sda_m6cec);
    set(3, sda_m6ce8);
}
/* clears the five slots */
static inline void clr(void) {
    u32 i;
    sda_m6c88 = 0;
    for (i = 0; i < 5; i++) {
        V4 *v = &D_803a90bc[i];
        v->x = sda2_m5cb0;
        v->y = sda2_m5cb0;
        v->z = sda2_m5cb0;
        D_803a9240[i] = 0;
        D_803a9268[i] = sda2_m5cb0;
        D_803a9254[i] = 0;
        D_803a927c[i] = sda2_m5cb0;
        D_803a910c[i] = 0;
        D_803a9218[i] = 0;
        D_803a922c[i] = 0;
        sda_m6cf8[i] = 0;
    }
}
void SoundSystem_StopAll(void) {
    u32 i;
    if (sda_m6cbd) {
    D_80478ec6 = 0;
    sda_m6dbb = 0;
    save();
    Announcer_enable();
    sda_m6dbb = 0;
    sda_m6cf0 = D_8044ab24[1].value;
    sda_m6cec = D_8044ab24[2].value;
    sda_m6ce8 = D_8044ab24[3].value;
    sda_m6cc0 = 0;
    if (sda_m6cbf) {
        LgSnd_Resume();
        sda_m6cbf = 0;
    }
    QueueSet_StopAll(D_803a912c);
    sda_m6c9c = 0;
    SoundGrid_Reset(D_803a92b8);
    for (i = 0; i < 0x18; i++) SoundVoice_Stop(sda_m6db4[i]->x0);
    for (i = 0; i < 4; i++) SoundVoice_Stop(sda_m6dac[i]->x0);
    clr();
    if (sda_m6d9c) {
        MusicTrack_Stop(sda_m6d9c);
        sda_m6d9c = 0;
    }
    if (sda_m6d8c) {
        MusicTrack_Stop(sda_m6d8c);
        sda_m6d8c = 0;
    }
    if (sda_m6d98) {
        SoundTrigger2D_Stop(sda_m6d98);
        sda_m6d98 = 0;
    }
    if (sda_m6d94) {
        SoundTrigger_Stop(sda_m6d94);
        sda_m6d94 = 0;
    }
    if (sda_m6d90) {
        SoundTrigger_Stop(sda_m6d90);
        sda_m6d90 = 0;
    }
    if (sda13_m6cb4) {
        if (sda13_m6cb8) {
            V3 z;
            z.x = sda2_m5cb0;
            z.y = sda2_m5cb0;
            z.z = sda2_m5cb0;
            sda13_m6cb8->v3(&z, 0);
        }
        sda13_m6cb4 = 0;
    }
    LgSnd_Update();
    sda_m7e10 = 1;
    }
    D_803afe30[0] = 0;
    D_803afe30[0x10] = 0;
    set(3, D_803a92a4[3]);
    set(1, D_803a92a4[1]);
    set(2, D_803a92a4[2]);
}
}
