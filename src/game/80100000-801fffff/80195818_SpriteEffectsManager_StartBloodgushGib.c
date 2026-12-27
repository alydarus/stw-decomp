/* 80195818 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartBloodgushGib; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* bloodgush (+0x1f90): 80192a3c builds it as effect type 22, which 80193aec names "bloodgush"; the debug overlay
   8019ad50 prints its counts as "Bloodgushes", and its loader 801c0208 is in "bloodgush_effect.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[0x44]; } S;
typedef struct { char p[0xc]; } R;
typedef struct { char p[SPRITE_EFFECTS_AT(0x1f90)]; void *bloodgush; } SpriteEffectsManager;
extern int sda_m6630;
extern int Rng_range(void *, int, int);
extern S *__ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii(S *, void *, int, u16, u16, int, float, int, V4 *, C3 *, u8, u8, int, int, int, int);
extern void spawn__15BloodgushEffectFPv(R *, void *, S *);
void SpriteEffectsManager_StartBloodgushGib(SpriteEffectsManager *o, void *a, int b, V4 *v, short e, C3 col) {
    if (o->bloodgush != 0) {
        C3 c = col;
        S s;
        R out;
        u16 r1 = Rng_range(&sda_m6630, 0x28, 0x3c);
        u16 r2 = Rng_range(&sda_m6630, 10, 0x14);
        __ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii(&s, a, b, r2, r1, 0x32, 0.99f, e, v, &c, 1, 0, 0, 0, 0, 0);
        spawn__15BloodgushEffectFPv(&out, o->bloodgush, &s);
    }
}
