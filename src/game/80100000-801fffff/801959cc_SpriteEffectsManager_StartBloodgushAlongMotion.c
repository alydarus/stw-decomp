/* 801959cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartBloodgushAlongMotion; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* bloodgush (+0x1f90): 80192a3c builds it as effect type 22, which 80193aec names "bloodgush"; the debug overlay
   8019ad50 prints its counts as "Bloodgushes", and its loader 801c0208 is in "bloodgush_effect.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } RGB;
typedef struct { char p[0x44]; } S;
typedef struct { int a, b, c; } R3;
typedef struct { char p[SPRITE_EFFECTS_AT(0x1f90)]; void *bloodgush; } SpriteEffectsManager;

extern S *__ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii(S *, void *, int, u16, u16, int, float, int, V4 *, RGB, u8, u8, int, int, int, int);
extern void spawn__15BloodgushEffectFPv(R3 *, void *, S *);
void SpriteEffectsManager_StartBloodgushAlongMotion(SpriteEffectsManager *o, void *a, int b, V4 *c, short d, RGB h, u8 e, u8 f) {
    S s;
    R3 res;
    if (o->bloodgush == 0) return;
    __ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii(&s, a, b, 5, 10, 0x32, (0.8f), d, c, h, e, f, 4, 8, 10, 0x14);
    spawn__15BloodgushEffectFPv(&res, o->bloodgush, &s);
}
