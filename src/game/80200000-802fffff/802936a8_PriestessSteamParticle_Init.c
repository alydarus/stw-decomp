/* 802936a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func PriestessSteamParticle_Init from t802936a8.c */
#include "match/ctx.h"
typedef struct { char *p0; u16 h4; u16 h6; } E;
typedef struct { u8 pad[8]; char *p8; } C;
typedef struct { u8 pad[0x14]; u16 h14; } M;
typedef struct { u8 pad[0x14]; E *e; } S;
u32 SpriteStore_AllocSprite(C *, int);
void SpriteSheet_GetFrameRect(const M *, int, char *);
void PriestessSteamParticle_Init(S *s, C *c, const M *m) {
    u32 id = SpriteStore_AllocSprite(c, m->h14);
    E *e = (E *)(*(char **)(c->p8 + (id >> 16) * 32 + 0x18) + (id & 0xffff) * 8);
    { int b = (int)e->p0; int i = e->h6; SpriteSheet_GetFrameRect(m, 0, (char *)(0x100 + b + (i << 2))); }
    s->e = e;
}
