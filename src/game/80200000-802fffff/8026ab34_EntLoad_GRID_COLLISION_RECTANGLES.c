/* EntLoad_GRID_COLLISION_RECTANGLES @ 8026ab34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026ab34; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x1e (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13daa0 for 0x1e next to the text "ET_GRID_COLLISION_RECTANGLES"; the 69 types
 * named in both builds have the same numbers (GC names: 8006901c). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x4c]; char boxes[0x1c]; char kind0_boxes[8]; char kind0_bands[8]; char kind1_boxes[8]; char kind1_bands[8]; char kind8_boxes[8]; char kind15_boxes[0x110 - 0x90]; } Cell;
typedef struct { char p[0x38]; int cell_x; int cell_z; char p40[4]; int boxes; int count; int kind; unsigned int has_kind; int is_band; } R;
typedef struct { char p[0x38]; char *data; } G;
extern Cell (*sda_m7538)[40];
extern void GridBands_Set(char *, char *, int, int);
extern void GridKindBoxes_Set(char *, char *, int, int);
extern void GridBoxes_Set(char *, char *, int, int);
void *EntLoad_GRID_COLLISION_RECTANGLES(G *g, R **pr) {
    R *r = *pr;
    if (r->has_kind) {
        int one = r->is_band == 1;
        switch (r->kind) {
        case 0:
            if ((u8)one) GridBands_Set(sda_m7538[r->cell_x][r->cell_z].kind0_bands, g->data + r->boxes, r->count, 0);
            else GridKindBoxes_Set(sda_m7538[r->cell_x][r->cell_z].kind0_boxes, g->data + r->boxes, r->count, 0);
            break;
        case 1:
            if ((u8)one) GridBands_Set(sda_m7538[r->cell_x][r->cell_z].kind1_bands, g->data + r->boxes, r->count, 0);
            else GridKindBoxes_Set(sda_m7538[r->cell_x][r->cell_z].kind1_boxes, g->data + r->boxes, r->count, 0);
            break;
        case 8:
            GridKindBoxes_Set(sda_m7538[r->cell_x][r->cell_z].kind8_boxes, g->data + r->boxes, r->count, 0);
            break;
        case 0xf:
            GridKindBoxes_Set(sda_m7538[r->cell_x][r->cell_z].kind15_boxes, g->data + r->boxes, r->count, 0);
            break;
        }
    } else {
        GridBoxes_Set(sda_m7538[r->cell_x][r->cell_z].boxes, g->data + r->boxes, r->count, 0);
    }
    return 0;
}
