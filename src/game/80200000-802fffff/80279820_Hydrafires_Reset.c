/* Hydrafires_Reset @ 80279820  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
/* the pool 802798bc sets up; an entry as 80279ae4 fills it */
typedef struct Hydrafire {
    s8 bone;
    int index;
    int effect;    /* handle of its sprite effect */
    const Character *source;
} Hydrafire;
typedef struct Hydrafires {
    int capacity;
    int count;
    Hydrafire *items;
    Hydrafire **active;
} Hydrafires;
extern void *sda13_m6a54;    /* sprite effects */
void SpriteEffectsManager_RemoveEffect(void *, int *);
void Hydrafires_Reset(Hydrafires *fires) {
    Hydrafire *fire;
    int i;
    for (i = 0; i < fires->count; i++) {
        fire = fires->active[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &fire->effect);
        fire->source = 0;
    }
    fires->count = 0;
}
