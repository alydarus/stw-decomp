/* __dt__12SpriteEffectFv @ 80263d84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80262cc8 gives this function to __construct_new_array together with the constructor 80263e54
 * (SpriteEffect), and 8026222c to __destroy_new_array for the same array. sprites: 0x200 of 0x5c bytes at +0x298,
 * in the Array class of 80262ea0, whose own destructor is the second null test (80263da0). */
//CPP
#include "match/ctx.h"

/* table 0x8033e244 */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Sprite_80263eb8 {
    char p0[0x5c];
    ~Sprite_80263eb8();    /* 0x80263de8 */
};
template <class T, int N> struct Array {
    T item[N];
};
struct SpriteEffect {
    char p0[0x298];
    Array<Sprite_80263eb8, 0x200> sprites;
    char pba98[0x48];
    ~SpriteEffect();
};

SpriteEffect::~SpriteEffect() {}
