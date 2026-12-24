/* EntLoad_GRID_COLLISION_RECTANGLES @ 8026ab34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026ab34; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x1e (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13daa0 for 0x1e next to the text "ET_GRID_COLLISION_RECTANGLES"; the 69 types
 * named in both builds have the same numbers (GC names: 8006901c). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x4c]; char x4c[0x1c]; char x68[8]; char x70[8]; char x78[8]; char x80[8]; char x88[8]; char x90[0x110 - 0x90]; } Cell;
typedef struct { char p[0x38]; int x38; int x3c; char p40[4]; int x44; int x48; int x4c; unsigned int x50; int x54; } R;
typedef struct { char p[0x38]; char *x38; } G;
extern Cell (*sda_m7538)[40];
extern void fn_80272338(char *, char *, int, int);
extern void fn_80272344(char *, char *, int, int);
extern void fn_80272350(char *, char *, int, int);
void *fn_8026ab34(G *g, R **pr) {
    R *r = *pr;
    if (r->x50) {
        int one = r->x54 == 1;
        switch (r->x4c) {
        case 0:
            if ((u8)one) fn_80272338(sda_m7538[r->x38][r->x3c].x70, g->x38 + r->x44, r->x48, 0);
            else fn_80272344(sda_m7538[r->x38][r->x3c].x68, g->x38 + r->x44, r->x48, 0);
            break;
        case 1:
            if ((u8)one) fn_80272338(sda_m7538[r->x38][r->x3c].x80, g->x38 + r->x44, r->x48, 0);
            else fn_80272344(sda_m7538[r->x38][r->x3c].x78, g->x38 + r->x44, r->x48, 0);
            break;
        case 8:
            fn_80272344(sda_m7538[r->x38][r->x3c].x88, g->x38 + r->x44, r->x48, 0);
            break;
        case 0xf:
            fn_80272344(sda_m7538[r->x38][r->x3c].x90, g->x38 + r->x44, r->x48, 0);
            break;
        }
    } else {
        fn_80272350(sda_m7538[r->x38][r->x3c].x4c, g->x38 + r->x44, r->x48, 0);
    }
    return 0;
}
