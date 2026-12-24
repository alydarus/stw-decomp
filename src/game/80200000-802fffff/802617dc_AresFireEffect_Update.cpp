/* 802617dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireEffect_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct Slot { char p0[0xc]; int id; } Slot;
typedef struct H { Slot *x0; char p4[2]; u16 x6; } H;
typedef struct E20 { H *x0; char p4[2]; u8 x6; char p7[0x20 - 7]; } E20;
typedef struct E24 { H *x0; char p4[2]; u8 x6; char p7[0x24 - 7]; } E24;
/* the slot tables are small classes with an at() accessor; the DOL forms o + i*0x20 and then adds the table offset
   (add r29, r27, r26 at 0x802618e4, addi r29, r29, 0x20 at 0x802618ec) */
struct Pool20 { E20 s[4]; E20 &at(int i) { return s[i]; } };
struct Pool24 { E24 s[1]; E24 &at(int i) { return s[i]; } };
typedef struct O {
    V3 *x0; short x4, x6, x8, xa, xc, xe; V3 x10; f32 x1c; Pool20 x20; Pool24 xa0; char pc4[4]; char *xc8; char *xcc; void *xd0;
} O;
extern "C" u8 Update__13AresFireSmokeFP4Vec3Ucff(E20 *, V4 *, u8, f32, f32);
extern "C" u8 AresFireFlame_Update(E24 *, V4 *, char *, u8, f32, f32);
extern "C" void PageTable_RemoveUse(char *, H *);
extern "C" void PageTable_AddUse(char *, H *);
extern "C" void AresFireSmoke_Start(E20 *, V3 *, char *, void *);
extern "C" void AresFireFlame_Start(E24 *, V3 *, void *);
/* d = a - b; w is left unset */
static inline void sub(V4 *r, const V3 *a, const V3 *b) {
    f32 w;
    f32 dz = a->z - b->z;
    f32 dy = a->y - b->y;
    f32 dx = a->x - b->x;
    r->x = dx;
    r->z = dz;
    r->y = dy;
    r->w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stored at 0x80261844 (DOL 80261844; fix for PC port) */
}
extern "C" u8 AresFireEffect_Update(O *o, u8 flag, f32 f) {
    V4 d;
    f32 k;
    V3 *t = o->x0;
    if (t) {
        sub(&d, t, &o->x10);
        o->x10.x = t->x;
        o->x10.y = t->y;
        o->x10.z = t->z;
    } else {
        f32 w;
        d.w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stored at 0x80261868 (DOL 80261868; fix for PC port) */
        d.x = 0.0f;
        d.y = 0.0f;
        d.z = 0.0f;
    }
    k = 1.0f;
    if (o->xc > 0) {
        k = (f32)o->xc / (f32)o->xe * (o->x1c - k) + k;
        o->xc--;
    }
    {
        int n, i;
        n = o->x4;
        for (i = 0; n != 0 && i < 4; i++) {
            E20 *e = &o->x20.at(i);
            if (e->x6) {
                n--;
                if (!Update__13AresFireSmokeFP4Vec3Ucff(e, &d, flag, k, f)) {
                    e->x6 = 0;
                    e->x0->x0[e->x0->x6].id = -1;
                    o->x4--;
                    PageTable_RemoveUse(o->xc8 + 0xc, o->x20.at(i).x0);
                }
            }
        }
    }
    {
        int n; char *p; int i;
        p = o->xcc + 0x1c;
        n = o->x6;
        for (i = 0; n != 0 && i < 1; i++) {
            E24 *e = &o->xa0.at(i);
            if (e->x6) {
                n--;
                if (!AresFireFlame_Update(e, &d, p, flag, k, f)) {
                    e->x6 = 0;
                    e->x0->x0[e->x0->x6].id = -1;
                    o->x6--;
                    PageTable_RemoveUse(o->xc8 + 0xc, o->xa0.at(i).x0);
                }
            }
        }
    }
    if (flag && o->xc >= 0) {
        E20 *e;
        E24 *g;
        if (o->x4 < 4 && !(e = &o->x20.at(o->x8))->x6) {
            AresFireSmoke_Start(e, &o->x10, o->xcc, o->xd0);
            o->x4++;
            PageTable_AddUse(o->xc8 + 0xc, o->x20.at(o->x8).x0);
            if (++o->x8 >= 4) o->x8 = 0;
        }
        if (o->x6 < 1 && !(g = &o->xa0.at(o->xa))->x6) {
            AresFireFlame_Start(g, &o->x10, o->xd0);
            o->x6++;
            PageTable_AddUse(o->xc8 + 0xc, o->xa0.at(o->xa).x0);
            if (++o->xa >= 1) o->xa = 0;
        }
    }
    {
        u8 r = 0;
        if (o->xc < 0 && o->x4 == 0 && o->x6 == 0) r = 1;
        return r;
    }
}
