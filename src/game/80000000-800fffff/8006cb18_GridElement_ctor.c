/* GridElement_ctor @ 8006cb18  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80070cec, in __ct__11EnvironmentFv. */
/* Field names: the arrays at +0 to +0x3c from 8006cba4 and 8006cbc4, the lists of things and triggers from 8006cc64;
   first_character: 80181718 walks the list of the cell; light_count: 8006fc74; +0x40 is only cleared, no reader found */
#include "match/ctx.h"

typedef struct {
    int waypoint_indices;
    int waypoint_index_count;
    char p8[0x20];
    int type_indices;
    int type_index_count;
    int model_indices;
    int model_index_count;
    int planes;
    int plane_count;
    u8 unread_40;
    char p41[0x3];
    int cylinders;
    int cylinder_count;
    int boxes;
    int box_count;
    char p54[0x14];
    int kind0_boxes;
    int kind0_box_count;
    int kind0_bands;
    int kind0_band_count;
    int kind1_boxes;
    int kind1_box_count;
    int kind1_bands;
    int kind1_band_count;
    int kind8_boxes;
    int kind8_box_count;
    int kind15_boxes;
    int kind15_box_count;
    char p98[0x68];
    int first_character;
    char p104[0x8];
    u8 light_count;
} Object_8006cb18;

void __ct__11GridElementFv(Object_8006cb18 *p) {
    p->waypoint_indices = 0;
    p->waypoint_index_count = 0;
    p->type_indices = 0;
    p->type_index_count = 0;
    p->model_indices = 0;
    p->model_index_count = 0;
    p->planes = 0;
    p->plane_count = 0;
    p->unread_40 = 0;
    p->cylinders = 0;
    p->cylinder_count = 0;
    p->boxes = 0;
    p->box_count = 0;
    p->kind0_boxes = 0;
    p->kind0_box_count = 0;
    p->kind0_bands = 0;
    p->kind0_band_count = 0;
    p->kind1_boxes = 0;
    p->kind1_box_count = 0;
    p->kind1_bands = 0;
    p->kind1_band_count = 0;
    p->kind8_boxes = 0;
    p->kind8_box_count = 0;
    p->kind15_boxes = 0;
    p->kind15_box_count = 0;
    p->first_character = 0;
    p->light_count = 0;
}
