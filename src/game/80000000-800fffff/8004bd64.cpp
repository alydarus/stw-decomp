/* 8004bd64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004bd64; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The DOL calls 8005847c, formerly defined as fn rather than the referenced fn_8005847c. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; };
struct Info {
    char p[0x40];
    u16 x40[9];
    short x52;
    char p54[0x76 - 0x54];
    u8 x76;
    char p77[0x79 - 0x77];
    u8 : 2, x79b : 1, : 5;
};
struct Ch {
    char p[0xbc];
    int xbc;
    char pc0[0xc4 - 0xc0];
    int xc4;
    char pc8[0x1ac - 0xc8];
    int x1ac;
    char p1b0[0x233 - 0x1b0];
    u8 x233 : 1, : 7;
    u8 x234 : 1, : 7;
    char p235[0x23a - 0x235];
    u8 : 6, x23a : 1, : 1;
    char p23b[0x310 - 0x23b];
    Info *x310;
    char p314[0x31a - 0x314];
    short x31a;
    char p31c[0x34c - 0x31c];
    int x34c;
    char p350[0x5d0 - 0x350];
    u8 : 3, x5d0 : 1, : 4;
};
extern Ch *sda_m7708;
extern "C" {
u16 fn_80052e80(u16);
int fn_800468e0(Ch *, u32, Ch *, int);
u8 fn_8004adf0(Ch *, u32, Ch *);
void Score_fatality(int, u8, int);
void fn_8015e46c(Ch *, int, int);
void fn_801cee08(Ch *);
void fn_801cef68(Ch *);
void fn_801cf01c(Ch *);
void fn_80050680(f32, Ch *, Ch *, bool);
void fn_800525c0(Ch *, u16, Ch *, V3 *, int);
}
inline bool Downed(Ch *c)
{
    bool r = false;
    if (c->x5d0 || c->x34c == 2 || c->x34c == 3) r = true;
    return r;
}
inline bool Dead(Ch *c)
{
    bool r = false;
    if (c->x5d0 || c->x34c == 2 || c->x34c == 4 || c->x233) r = true;
    return r;
}
inline u16 Remap(Info *t, u16 k)
{
    if (k >= 9) return k;
    u16 v = t->x40[k & 0xf];
    if (v != (k & 0xf)) return v;
    return k;
}
extern "C" void fn_8004bd64(Ch *c, u16 type, Ch *src, u32 dmg, u8 fx)
{
    if (c->xc4 == 0x3f || c->xc4 == 0x48) return;
    if (Downed(c) && Dead(c)) return;
    if (c->x23a) {
        fn_8004adf0(c, dmg, src);
        return;
    }
    if (!Downed(c)) fn_800468e0(c, dmg, src, 0);
    if (c->x234) type = 4;
    bool killed = false;
    if (c->x31a == 0) {
        killed = true;
        type = fn_80052e80(type);
        if (type == 10 && src->xc4 == 0) Score_fatality(src->xbc + 0xd0, c->x310->x76, c->x310->x52);
    }
    if (!c->x23a) {
        if (!killed) {
            fn_8015e46c(c, 0xf, -1);
            if (src) {
                if (src == sda_m7708) fn_801cee08(c);
                else fn_801cef68(src);
            }
        } else {
            fn_8015e46c(c, 0x2b, -1);
            if (src) {
                fn_801cf01c(src);
                if (src->x1ac == 0x66) fn_8015e46c(c, 0x2f, -1);
                else fn_8015e46c(c, 0x11, -1);
            } else {
                fn_8015e46c(c, 0x11, -1);
            }
        }
    }
    if (type != 9) {
        if (c->x310->x79b && !c->x234) type = Remap(c->x310, type);
        if (type == 0xe) type = 1;
    }
    if (type != 9) {
        if (!Dead(c) || killed) {
            if (fx) {
                if (!Downed(c)) fn_80050680((f32)dmg, c, src, killed);
            }
            V3 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            fn_800525c0(c, type, src, &zero, 0x23);
        }
    }
}
