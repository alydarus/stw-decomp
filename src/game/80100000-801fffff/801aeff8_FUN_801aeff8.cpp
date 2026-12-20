/* 801aeff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801aeff8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Handle { int x0, sound; u8 x8 : 1, x8b : 7; int xc; };
extern "C" void fn_801806d4(Handle *, int sound, int);    /* plays a sound */
struct Projectile {
    char p0[0x4c];
    Handle sound;
    Handle *second;
    int kind;
    u8 x64a : 1, x64b : 7;
};
extern "C" void fn_801aeff8(Projectile *p) {
    if (p->kind == 1) {
        if (!p->x64a) fn_801806d4(&p->sound, 38, 0);
        else fn_801806d4(&p->sound, 39, 0);
    } else if (p->kind == 2) {
        fn_801806d4(&p->sound, 40, 0);
    } else if (p->kind == 6) {
        fn_801806d4(&p->sound, 46, 0);
        fn_801806d4(p->second, 47, 0);
    } else if (p->kind == 4) {
        fn_801806d4(&p->sound, 48, 0);
    } else if (p->kind == 3) {
        fn_801806d4(&p->sound, 41, 0);
    } else if (p->kind == 5) {
        fn_801806d4(&p->sound, 42, 0);
    } else if (p->kind == 7) {
        fn_801806d4(&p->sound, 43, 0);
    } else if (p->kind == 8) {
        fn_801806d4(&p->sound, 42, 0);
    } else if (p->kind == 9) {
        fn_801806d4(&p->sound, 45, 0);
    }
}
