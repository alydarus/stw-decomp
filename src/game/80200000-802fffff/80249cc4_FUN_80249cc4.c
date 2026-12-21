/* FUN_80249cc4 @ 80249cc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Starts one item of the effect 80193aec calls "gassed" (type 10, returned by 80249a70). 80249db4 uses the fields: it
   starts one particle a frame at the next bone of the owner while stop is 0, and live counts the particles.
   Character: pos is the field of character_generated.h. */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x14]; Vec4 pos; } Character;
typedef struct {
    Vec4 pos;
    s8 stop;
    s32 id;
    s32 bone;
    s32 live;
    void *sprite;
    void *store;
    Character *owner;
} Item;
void fn_80249cc4(Item *item, Character *owner) {
    Character *from;
    item->stop = 0;
    item->bone = 0;
    item->owner = owner;
    item->live = 0;
    from = item->owner;
    item->pos.x = from->pos.x;
    item->pos.y = from->pos.y;
    item->pos.z = from->pos.z;
    item->pos.w = from->pos.w;
}
