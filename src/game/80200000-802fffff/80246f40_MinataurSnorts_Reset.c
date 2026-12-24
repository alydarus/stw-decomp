/* MinataurSnorts_Reset @ 80246f40  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
/* the list the level object keeps (m_minataur_snorts); an entry as in MinataurSnorts_Free 80246e9c */
typedef struct Entry {
    u8 x0;
    float x4;
    int index;
    int effect;                 /* handle of its sprite effect */
    void *character;
} Entry;
typedef struct List {
    int capacity;
    int count;
    Entry *items;
    Entry **active;
} List;
extern void *sda13_m6a54;    /* sprite effects */
void SpriteEffectsManager_RemoveEffect(void *, int *);
void MinataurSnorts_Reset(List *list) {
    Entry *e;
    int i;
    for (i = 0; i < list->count; i++) {
        e = list->active[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->effect);
        e->character = 0;
    }
    list->count = 0;
}
