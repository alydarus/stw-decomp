/* Formation_add_member @ 801efdc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/formation_area.h"
s32 SlotList_Add(void *, void *);

void Formation_add_member(Formation *formation, AIChar *c) {
    if (formation->mode == 3) {
        if (c->post_set == 0) {
            c->post_pos[0] = c->pos_x;
            c->post_pos[1] = c->pos_y;
            c->post_pos[2] = c->pos_z;
            c->post_pos[3] = c->pos_w;
            c->post_yaw = c->yaw;
            c->post_set = 1;
        }
    } else {
        c->post_set = 0;
        formation->next_place = 0;
        formation->xc = 0;
        formation->arranged = 0;
    }
    SlotList_Add(formation, c);
}
