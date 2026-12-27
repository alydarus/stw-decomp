/* 800e21d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterLighting_UpdateVisibility */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Vec4 { float x, y, z, w; } Vec4;
typedef struct Camera { char p0[4]; Vec4 position; } Camera;
typedef struct Fade {
    void *object;
    u8 running;
    u8 inView;
    char p6[2];
    float alpha;
    u8 first;        /* no fade before the first check */
} Fade;
extern LitCharacterCount sda_m7092;            /* objects looked at so far this frame */
extern const LitCharacterCount sda_m7e70, sda_m7e6f;         /* how many are checked each frame, and the end of this frame's share */
extern const float sda_m7e6c;                 /* alpha of a hidden object */
extern void *sda_m7538;                       /* the world */
extern Camera D_8035a138;
extern u8 Grid_CanCameraSee(void *, void *, Vec4 *);   /* 1 if the object can be seen from that point */
extern void CharacterLighting_UpdateAlpha(Fade *);
static inline void Start(Fade *f, float from) {
    f->running = 1;
    f->alpha = from;
}
static inline void Show(Fade *f) {
    if (!f->running) {
        if (f->inView || f->first) f->alpha = 1.0f;
        else Start(f, sda_m7e6c);
    }
    f->inView = 1;
}
static inline void Hide(Fade *f) {
    if (!f->running) {
        if (!f->inView || f->first) f->alpha = sda_m7e6c;
        else Start(f, 1.0f);
    }
    f->inView = 0;
}
void CharacterLighting_UpdateVisibility(Fade *f, void *object, u8 now) {
    if ((sda_m7092 >= sda_m7e6f - sda_m7e70 && sda_m7092 < sda_m7e6f) || now) {
        if (Grid_CanCameraSee(sda_m7538, object, &D_8035a138.position)) Show(f);
        else Hide(f);
    }
    sda_m7092++;
    f->first = 0;
    if (f->running) CharacterLighting_UpdateAlpha(f);
}

const float sda_m7e6c = 0.3f;
