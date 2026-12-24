/* 8028396c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8028396c */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030f148
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 x3c; } T;
typedef struct { char p[4]; int x4; char p8[4]; T *arr[0x40]; char p10c[0x624 - 0x10c]; u8 x624[0x24]; } X;
typedef struct E {
    char p0[0xc4]; int xc4; char pc8[0x188 - 0xc8]; X *x188; M44 *x18c; char p190[0x1ac - 0x190]; int x1ac;
    char p1b0[0x233 - 0x1b0]; u8 b233a : 6, b233 : 1, b233c : 1;
    char p234[0x24c - 0x234]; u8 b24ca : 1, b24c6 : 1, b24cb : 2, b24c3 : 1, b24cc : 3; u8 b24da : 3, b24d4 : 1, b24db : 4;
    char p24e[0x548 - 0x24e]; char *x548; char p54c[0x5d0 - 0x54c]; u8 b5d0a : 2, b5d05 : 1, b5d04 : 1, b5d0b : 4;
    char p5d1[0x5f4 - 0x5d1]; int x5f4;
} E;
typedef struct O { char p0[4]; E *x4; char p8[0x18 - 8]; E *x18; char p1c[0x40 - 0x1c]; int x40; char p44[4]; u8 x48; char p49[0x51 - 0x49]; u8 x51; } O;
extern M44 D_80454bc0;
extern int D_80351b98[];
extern char D_80455eec[], D_8038d9e0[], D_803a871c[], D_803d6c24[], D_803af484[];
extern char *sda_m69c0;
extern void *sda_m62a8;
extern float sda2_m2ba8;
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
extern void Stop__9ParticlesFv(char *);
extern void Lights_TurnOff(char *, u8);
extern void fn_802755d0(char *, int *);
extern void fn_80222f54(char *, M44 *, int, int, float);
extern void fn_801472a8(char *, int);
extern void fn_80200fe8(char *);
extern void fn_80020b5c(u8 *, E *, int, int, int);
extern void fn_80204340(char *, int, E *);
extern void fn_802585cc(void *, int);

static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->x188 == 0) return &D_80454bc0;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->x188->x624[c];
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
static inline void body(E *e, M44 *m) {
    int v;
    T *t = e->x188->arr[e->x1ac];
    if (t->lo == 1) v = t->x3c;
    else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->x5f4, m, getm(e, D_80351b98[e->x5f4]));
    else WeaponVolume_world_points(&e->x5f4, v, m, getm(e, D_80351b98[v]));
}

void fn_8028396c(O *o) {
    M44 m;
    switch (o->x4->x5f4) {
    case 0:
    case 0x19:
        Stop__9ParticlesFv(D_80455eec);
        if ((s8)o->x48 != -1) {
            Lights_TurnOff(D_8038d9e0 + 0x14, o->x48);
            *(s8 *)&o->x48 = -1;
        }
        break;
    case 1:
        fn_802755d0(sda_m69c0 + 0x134, &o->x40);
        o->x40 = -1;
        body(o->x4, &m);
        fn_80222f54(sda_m69c0 + 0x188, &m, 7, 0, sda2_m2ba8);
        break;
    case 2:
        fn_801472a8(D_803a871c, 6);
        o->x4->b233 = 1;
        break;
    case 3:
        fn_80200fe8(D_803d6c24);
        break;
    }
    if (o->x51) {
        E *p;
        char *mg;
        o->x4->b5d04 = 0;
        p = o->x18;
        p->b24c6 = 1;
        p->b24c3 = 1;
        p->b24d4 = 1;
        if (o->x18->b5d05) fn_80020b5c((u8 *)o->x18 + 0x24c, o->x4, 3, 4, 0);
        else fn_80020b5c((u8 *)o->x18 + 0x24c, o->x4, 3, 3, 0);
        if (o->x18->xc4 == 0x34 && sda_m62a8) {
            fn_80204340(D_803af484, 0x8e, o->x18);
            fn_802585cc(sda_m62a8, 0x28);
        }
        mg = o->x18->x548;
        if (mg && *(u8 *)mg) {
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = (struct Ring *)(mg + 8);
            RING_POST(mg, 0x1000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            s->flag = 1;
        }
    }
}
