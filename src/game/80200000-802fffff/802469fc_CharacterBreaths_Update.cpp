/* CharacterBreaths_Update @ 802469fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct E { bool flag; u8 f1; char p[2]; float t; int pad; int h; int k; } E;
typedef struct L { int p0; int cnt; int p1; E **items; } L;
extern int g1_; extern void *D_8047922c;
extern "C" float Rng_float(int *);
extern "C" u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern "C" void SpriteEffectsManager_StopEffect(void *, int *, int);
extern "C" int SpriteEffectsManager_StartCharacterBreath(void *, int, int);
extern "C" void CharacterBreaths_Update(L *l, int unused, float dt) {
    int off; E *e; int i; i = 0; off = 0;
    for (; i < l->cnt; i++, off += 4) {
        e = *(E **)((char *)l->items + off);
        e->t -= dt;
        if (e->t <= 0.0f) {
            if (e->flag) {
                e->t = 0.5f * Rng_float(&g1_) + 2.0f;
                if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h)) SpriteEffectsManager_StopEffect(D_8047922c, &e->h, 1);
            } else {
                e->t = 0.20000002f * Rng_float(&g1_) + 0.4f;
                if (e->f1 == 0) e->h = SpriteEffectsManager_StartCharacterBreath(D_8047922c, e->k, 0);
                else e->h = SpriteEffectsManager_StartCharacterBreath(D_8047922c, e->k, 1);
            }
            e->flag = !e->flag;
        }
    }
}
