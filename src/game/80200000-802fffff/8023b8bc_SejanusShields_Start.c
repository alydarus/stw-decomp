/* SejanusShields_Start @ 8023b8bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/character.h"
/* the pool of 8023bab4 and a shield as 8023b32c draws it */
typedef struct SejanusShield {
    char p0[0x870];
    f32 rise;                   /* 0x870 of its rings (8023af14) */
    char p874[4];
    int index;                  /* 0x878 place in the pool */
    Character *owner;           /* 0x87c */
    char p880[0xc];
    V4 centre;                  /* 0x88c */
    f32 t, dt;                  /* 0x89c */
    int x8a4;
    int rings;
    int state;
} SejanusShield;
typedef struct SejanusShields {
    int capacity;
    int count;
    SejanusShield *items;
    SejanusShield **active;
} SejanusShields;
extern struct { char p0[0x40]; f32 x40; } D_803E3BE4;    /* settings of the effect */
int SejanusShields_Start(SejanusShields *pool, Character *owner) {
    int n = pool->count;
    if (n < pool->capacity) {
        SejanusShield *shield = pool->active[n];
        Character *character;
        shield->owner = owner;
        character = shield->owner;
        shield->centre.x = character->pos.x;
        shield->centre.y = character->pos.y;
        shield->centre.z = character->pos.z;
        shield->centre.w = character->pos.w;
        shield->t = 0.0f;
        shield->dt = D_803E3BE4.x40;
        shield->rings = 0;
        shield->state = 4;
        n = pool->count++;
        return pool->active[n]->index;
    }
    return -1;
}
