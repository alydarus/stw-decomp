/* Formation_add_member @ 801efdc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "include/formation_area.h"
s32 SlotList_Add(void *, void *);

void Formation_add_member(Formation *formation, Character *c) {
    if (formation->mode == 3) {
        if (c->path.post_set == 0) {
            c->path.post_pos.x = c->pos.x;
            c->path.post_pos.y = c->pos.y;
            c->path.post_pos.z = c->pos.z;
            c->path.post_pos.w = c->pos.w;
            c->path.post_yaw = c->yaw;
            c->path.post_set = 1;
        }
    } else {
        c->path.post_set = 0;
        formation->next_place = 0;
        formation->xc = 0;
        formation->arranged = 0;
    }
    SlotList_Add(formation, c);
}
