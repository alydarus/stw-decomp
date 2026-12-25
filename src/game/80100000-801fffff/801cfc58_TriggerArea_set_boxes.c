/* TriggerArea_set_boxes @ 801cfc58  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Name and members: every loader of an area (8026ad58 and eleven more) passes the number of boxes in its level record and their place in the data block: in all the levels' ENTITIES files
 * there are that many boxes of 0x24 bytes there (a point, then the lowest and highest corner from it). It was called TriggerArea_set_x3c_x40. */
#include "match/ctx.h"
typedef struct TriggerArea { char p0[0x3c]; s32 box_count; void *boxes; } TriggerArea;
void TriggerArea_set_boxes(TriggerArea *e, s32 box_count, void *boxes) {
    e->box_count = box_count;
    e->boxes = boxes;
}
