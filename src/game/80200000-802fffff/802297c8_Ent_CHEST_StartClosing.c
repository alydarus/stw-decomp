/* Ent_CHEST_StartClosing @ 802297c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m7c44;

M2C_UNK Entity_remove_from_update_list(void *);
M2C_UNK Ent_CHEST_SetState(void *, void *);

void Ent_CHEST_StartClosing(void *arg0) {
    Entity_remove_from_update_list(arg0);
    Ent_CHEST_SetState(arg0, (&sda13_m7c44));
}
