/* 80263e54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12SpriteEffectFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Vec4 {
    float x, y, z, w;
    Vec4();    /* 0x8005aec0 */
};
/* table 0x8033e244 */
struct Sprite_80263eb8 {
    char p0[0x5c];
    Sprite_80263eb8();     /* 0x80263eb8 */
    ~Sprite_80263eb8();    /* 0x80263de8 */
};
/* an effect of 512 sprites (as in 80262ea0): 0xbae0 bytes, the array is made in 80262cc8 */
struct SpriteEffect {
    Vec4 point[32];
    char p200[8];
    u8 x208;
    char p209[7];
    int x210;
    char p214[4];
    int handle[32];
    Sprite_80263eb8 sprites[512];
    char pba98[0x48];
    SpriteEffect();
    ~SpriteEffect();    /* 0x80263d84 */
};
SpriteEffect::SpriteEffect() {}
