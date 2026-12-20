/* 801edc04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801edc04 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0xc4]; int xc4; char pc8[0x232 - 0xc8]; u8 x232; F8 f233; char p234[7]; F8 f23b; } E;
typedef struct { char p[8]; char *x8; char pc[4]; u32 x10; } G;
typedef struct { char p[0x20]; E *x20; char p24[0x70 - 0x24]; float x70; u32 x74; int x78; F8 f7c; } O;
typedef struct { float x0; float x4; char p8[8]; } DT;
typedef struct { int x; char p[0x40]; } H;
extern DT D_80360434;
extern G D_80358f58;
extern H D_80455130;
extern u32 D_8038ca98[];
extern char sda_m6630;
extern u8 fn_802850a4(H *);
extern float fn_80206100(char *);
extern void fn_802850e4(H *, E *);
extern u8 fn_80285204(H *);
void fn_801edc04(O *o) {
    o->x70 = o->x70 - D_80360434.x4;
    if (o->x70 <= 0.0f && !o->f7c.a0 && fn_802850a4(&D_80455130)) {
        E *e;
        u8 found = 0;
        G *g = &D_80358f58;
        while (o->x74 < g->x10) {
            u8 ok;
            e = (E *)(g->x8 + o->x74 * 0xea0);
            o->x74++;
            ok = 1;
            if (e->xc4 == 0x39 || e->xc4 == 0x48 || e->xc4 == 0x3f) ok = 0;
            if (!e->f23b.a5) ok = 0;
            if (e->f233.a0) continue;
            if (e->f233.a3) continue;
            if (!(D_8038ca98[e->x232] & (1 << o->x20->x232))) continue;
            if (!ok) continue;
            found = 1;
            o->x70 = 0.15000000596046448f * fn_80206100(&sda_m6630);
            o->x78++;
            fn_802850e4(&D_80455130, e);
            break;
        }
        if (!found) o->f7c.a0 = 1;
    }
    if (!fn_80285204(&D_80455130) && o->f7c.a0) o->f7c.a1 = 0;
}
