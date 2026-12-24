/* Ent_PRELOAD_ANIM_STREAM_ResetState @ 802265b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 80339bf0 (Ent_UNKNOWN_180). */
#include "match/ctx.h"
extern void *sda_m6710; extern void *sda_m6518;
typedef struct { char p0[0x24]; u8 buffer_index[4]; u8 file_count, files_left, next_path; char p2b; int state[4]; u8 submitted; } NameChecklist;
void Ent_PRELOAD_ANIM_STREAM_ResetState(NameChecklist *list) {
    int i;
    for (i = 0; i < 4; i++) {
        list->state[i] = 0;
        list->buffer_index[i] = 0xff;
    }
    if (list->submitted) {
        sda_m6710 = 0;
        sda_m6518 = 0;
    }
    list->next_path = 0;
    list->submitted = 0;
    list->files_left = list->file_count;
}
