/* Messages_ShowFirstTwoLines @ 800ce244  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset: Claude Sonnet 5.5; fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 800cf0ec (src/game/80000000-800fffff/800cf0ec_Messages_ShowLastTwoLines.c), in the earlier public revision e42a817 (same body, different flags per entry). */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { int x0; u32 x4; } P800ce244;
typedef struct {
    char *x0;
    int x4;
    char p8[8];
    V4 x10;
    P800ce244 x20;
    f32 x28;
    char p2c[4];
    f32 x30;
    u8 x34;
    char p35[3];
} E800ce244;
typedef struct { E800ce244 x0[6]; u8 x150; u8 x151; } S800ce244;
typedef struct { char p[0x65]; u8 x65; } G800ce244;
/* 80077eb8 reads +0x762c (index) and +0x7620 (base of 8-byte entries; 80076634 walks 0x39 of them). */
typedef struct { char p0[0x7620]; char (*x7620)[8]; char p7624[8]; int x762c; } T800ce244;
/* 800765fc reads +0x8 (count) and the pointer at +0xc + 4*i; 80076634 walks i = 0..3. */
typedef struct { char p0[8]; u32 x8; T800ce244 *xc[4]; } D800ce244;
/* D_8035b330 is the EntityManager (w6_types.h; known accesses reach +0x3f4c, giving a minimum extent of 0x3f50); only +0x3ee0 is read here. */
typedef struct EntityManager { char p0[0x3ee0]; int x3ee0; char p3ee4[0x3f50 - 0x3ee4]; } EntityManager;

extern D800ce244 D_80361bf8;
extern EntityManager D_8035b330;
extern G800ce244 D_803a64dc;
extern void TextManager_RemoveText(D800ce244 *, int, int);
extern void Font_SetVerticalClip(f32, f32);
extern int Font_PrintText(T800ce244 *, char *, V4 *, P800ce244 *, int *, int, int, f32, f32);
extern void Font_ResetVerticalClip(void);

static inline void sub_800ce244(E800ce244 *e, u8 v) {
    e->x34 = v;
    if (e->x4 != -1) {
        TextManager_RemoveText(&D_80361bf8, e->x4, 0);
        e->x4 = -1;
    }
    if (e->x0 && e->x34 && !D_803a64dc.x65) {
        V4 c;
        P800ce244 r;
        int col;
        f32 a;
        c.x = e->x10.x;
        c.y = e->x10.y;
        c.z = e->x10.z;
        c.w = e->x10.w;
        a = e->x28 / 2.0f;
        Font_SetVerticalClip(1.0f + (c.y - a), c.y + (f32)e->x20.x4 - a - 2.0f);
        col = D_8035b330.x3ee0;
        r = e->x20;
        c.y = c.y - e->x30;
        r.x4 = 0x1e0;
        e->x4 = Font_PrintText(D_80361bf8.xc[0], e->x0, &c, &r, &col, 0, 2, e->x28, 0.0f);
        Font_ResetVerticalClip();
    }
}

void Reset__8MessagesFv(S800ce244 *m) {
    sub_800ce244(&m->x0[0], 1);
    sub_800ce244(&m->x0[1], 1);
    sub_800ce244(&m->x0[2], 0);
    sub_800ce244(&m->x0[3], 0);
    sub_800ce244(&m->x0[4], 0);
    sub_800ce244(&m->x0[5], 0);
    m->x150 = 0;
}
