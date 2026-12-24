/* 80075cc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Waypoints_ResolveLinker; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* Finds the two track blocks that hold frames a and b, points the cursor at their keys and marks both blocks used. */
typedef unsigned char u8;
typedef unsigned int u32;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Key { int a, b, c; };
struct Tr { char p0[0x10]; Key *x10; u32 x14; char p18[2]; F8 f1a; char p1b[5]; };
struct List { Tr *p; u32 n; u32 Count() { return n; } Tr *At(u32 i) { return &p[i]; } };
extern "C" List sda13_m733c;
struct Cur { char p0[0x14]; int x14; Key *x18, *x1c; };
extern "C" char D_8035b330[];
extern "C" Cur *EntityManager_get_pf_linker(char *, int);
extern "C" void Ent_PF_LINKER_set_links(Cur *, int);
extern "C" void Waypoints_ResolveLinker(int id, u32 a, u32 b) {
    Cur *c = EntityManager_get_pf_linker(D_8035b330, id);
    u32 pos = 0;
    u8 gotA = 0;
    u8 gotB = 0;
    for (u32 i = 0; i < sda13_m733c.Count(); i++) {
        Tr *t = sda13_m733c.At(i);
        u32 end = pos + t->x14 - 1;
        if (!gotA && end > a) {
            c->x18 = &t->x10[a - pos];
            gotA = 1;
            t->f1a.b3 = 1;
        }
        if (!gotB && end > b) {
            c->x1c = &t->x10[b - pos];
            gotB = 1;
            t->f1a.b3 = 1;
        }
        if (gotA && gotB) break;
        pos = end;
    }
    Ent_PF_LINKER_set_links(c, c->x14);
}



