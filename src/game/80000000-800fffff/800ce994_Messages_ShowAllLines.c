/* 800ce994 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Messages_ShowAllLines */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { int a; u32 b; } Pr;
typedef struct { void *x0; int x4; char p8[8]; V4 x10; Pr x20; float x28; char p2c[4]; float x30; u8 x34; char p35[3]; } Snd;
typedef struct { Snd s[6]; u8 x150, x151; } O;
typedef struct { char p0[0xc]; void *xc; char p10[0x10]; } SM;
typedef struct { char p0[0x65]; u8 x65; char p66[0x1a]; } GS;
typedef struct { char p0[0x3ee0]; int x3ee0; char p3ee4[0x1c]; } GT;
extern SM D_80361bf8;
extern GS D_803a64dc;
extern GT D_8035b330;
void TextManager_RemoveText(SM *, int, int);
void Font_SetVerticalClip(float, float);
int Font_PrintText(void *, void *, V4 *, Pr *, int *, int, int, float, float);
void Font_ResetVerticalClip(void);
static inline void play(Snd *e) {
    V4 v;
    Pr p;
    int w;
    e->x34 = 1;
    if (e->x4 != -1) {
        TextManager_RemoveText(&D_80361bf8, e->x4, 0);
        e->x4 = -1;
    }
    if (e->x0 && e->x34 && !D_803a64dc.x65) {
        float h;
        float hk = 0.5f;
        v.x = e->x10.x;
        v.y = e->x10.y;
        v.z = e->x10.z;
        v.w = e->x10.w;
        h = e->x28 * hk;
        Font_SetVerticalClip(1.0f + (v.y - h), v.y + (float)e->x20.b - h - 2.0f);
        w = D_8035b330.x3ee0;
        p = e->x20;
        v.y -= e->x30;
        p.b = 0x1e0;
        e->x4 = Font_PrintText(D_80361bf8.xc, e->x0, &v, &p, &w, 0, 2, e->x28, 0.0f);
        Font_ResetVerticalClip();
    }
}
void Start__8MessagesFv(O *o) {
    play(&o->s[0]);
    play(&o->s[1]);
    play(&o->s[2]);
    play(&o->s[3]);
    play(&o->s[4]);
    play(&o->s[5]);
    o->x150 = 1;
    o->x151 = 0;
}
