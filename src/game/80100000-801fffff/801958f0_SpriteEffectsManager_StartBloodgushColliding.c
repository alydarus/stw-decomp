/* 801958f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartBloodgushColliding; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* bloodgush (+0x1f90): 80192a3c builds it as effect type 22, which 80193aec names "bloodgush"; the debug overlay
   8019ad50 prints its counts as "Bloodgushes", and its loader 801c0208 is in "bloodgush_effect.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a, b, c; } S;
typedef struct { char p[0x48]; } B;
typedef struct { char p[0xc]; } R;
typedef struct { char p[SPRITE_EFFECTS_AT(0x1f90)]; void *bloodgush; } SpriteEffectsManager;
extern int sda_m6630;
extern int Rng_range(void *, int, int);
extern B *__ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii(B *, void *, int, u16, u16, int, float, short, void *, S *, int, int, int, int, int, int);
extern void spawn__15BloodgushEffectFPv(R *, void *, B *);
void SpriteEffectsManager_StartBloodgushColliding(SpriteEffectsManager *o, void *a1, int a2, void *a3, int a4, S s, int a6, int a7) {
    if (o->bloodgush != 0) {
        S t = s;
        R r;
        B b;
        u16 r1 = Rng_range(&sda_m6630, 0x32, 0x64);
        u16 r2 = Rng_range(&sda_m6630, 0xa, 0x14);
        __ct__4PartFP9CharacterissifiRC2V4RC5ColorUcUciiii(&b, a1, a2, r2, r1, 0x32, 0.99f, a4, a3, &t, a6, a7, 0, 0, 0, 0);
        spawn__15BloodgushEffectFPv(&r, o->bloodgush, &b);
    }
}
