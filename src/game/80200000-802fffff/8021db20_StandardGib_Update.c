/* 8021db20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StandardGib_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x7c]; } E;
typedef struct { char p[4]; float delay; float left; float life; E *piece; } O;
extern void StandardGibPiece_Update(E *, u8, float);
u8 StandardGib_Update(O *o, float dt) {
    if (o->delay > 0.0f) {
        o->delay -= dt;
        return 1;
    }
    o->left -= dt;
    if (o->left > 0.0f) {
        float r = 128.0f * (o->left / o->life);
        u8 v = (r >= 0.0f) ? (int)(r + 0.5f) : (int)(r - 0.5f);
        int i;
        for (i = 0; i < 0x27; i++) StandardGibPiece_Update(&o->piece[i], v, dt);
    }
    return o->left > 0.0f;
}
