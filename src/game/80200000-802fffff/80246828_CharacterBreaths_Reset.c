/* CharacterBreaths_Reset @ 80246828 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor w/ test */
#include "match/ctx.h"
/* the list the level object keeps (m_character_breaths); an entry as in CharacterBreaths_Free 8024676c */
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
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
void CharacterBreaths_Reset(List *list) {
    Entry *e;
    int i;
    for (i = 0; i < list->count; i++) {
        e = list->active[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->effect) != 0) {
            SpriteEffectsManager_StopEffect(sda13_m6a54, &e->effect, 1);
        }
        e->character = 0;
    }
    list->count = 0;
}
